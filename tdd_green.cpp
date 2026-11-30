#include <iostream>
#include <string>
using namespace std;

// المرحلة الخضراء: أبسط كود يمرّر الاختبارات الخمسة
bool isValidEmail(string email) {
    // أي مسافة تجعل البريد غير صحيح
    if (email.find(' ') != string::npos) {
        return false;
    }

    // لازم تكون فيه @
    size_t atPos = email.find('@');
    if (atPos == string::npos) {
        return false;
    }

    // لازم تكون فيه نقطة بعد @
    size_t dotPos = email.find('.', atPos);
    if (dotPos == string::npos) {
        return false;
    }

    return true;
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
