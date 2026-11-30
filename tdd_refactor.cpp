#include <iostream>
#include <string>
using namespace std;

// المرحلة الزرقاء (إعادة التنظيم): نفس السلوك بالضبط، لكن كل فحص صار في دالة باسم واضح

// هل في النص مسافة؟
bool hasSpace(const string& text) {
    return text.find(' ') != string::npos;
}

// هل في النص @ وبعدها نقطة؟
bool hasDotAfterAt(const string& text) {
    size_t atPos = text.find('@');
    if (atPos == string::npos) {
        return false;
    }
    return text.find('.', atPos) != string::npos;
}

bool isValidEmail(string email) {
    return !hasSpace(email) && hasDotAfterAt(email);
}

// دالة صغيرة تشغّل اختبارًا واحدًا وتطبع نتيجته
int failedCount = 0;

void check(string name, string email, bool expected) {
    bool actual = isValidEmail(email);
    if (actual == expected) {
        cout << "[ PASS ] " << name << endl;
    } else {
        cout << "[ FAIL ] " << name << "  (expected: " << (expected ? "true" : "false")
             << ", actual: " << (actual ? "true" : "false") << ")" << endl;
        failedCount++;
    }
}

int main() {
    check("valid_email",         "sara@hospital.org",   true);
    check("empty_string",        "",                    false);
    check("missing_at",          "saramail.com",        false);
    check("no_dot_after_at",     "sara@hospital",       false);
    check("contains_space",      "sara @hospital.org",  false);

    if (failedCount == 0) {
        cout << "All tests passed" << endl;
    } else {
        cout << "Failed tests: " << failedCount << endl;
    }
    return failedCount;
}
