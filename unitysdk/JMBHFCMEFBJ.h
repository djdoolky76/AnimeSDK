#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABEBHNHEJLG;
class MJEFKAAOHKC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMBHFCMEFBJ_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x15B32550)
#define JMBHFCMEFBJ_CGJMJCJHIEG_OFFSET UNITYSDK_OFFSET(0x15B323F0)
#define JMBHFCMEFBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B32370)

inline static constexpr unsigned int JMBHFCMEFBJ_TypeDefinitionIndex = 81284;

class JMBHFCMEFBJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* IBBKLOPPCAD; // 0x10
	::MJEFKAAOHKC* FLDAOAPMACJ; // 0x18

	::System::Void _ctor(::MJEFKAAOHKC* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::MJEFKAAOHKC*))((::PBYTE)hIl2Cpp + JMBHFCMEFBJ__CTOR_OFFSET))(this, JDNCPNEKEGN);
	}

	static ::JMBHFCMEFBJ* BGMKLALLGEO(::ABEBHNHEJLG* JDNCPNEKEGN)
	{
		return ((::JMBHFCMEFBJ*(*)(::ABEBHNHEJLG*))((::PBYTE)hIl2Cpp + JMBHFCMEFBJ_BGMKLALLGEO_OFFSET))(JDNCPNEKEGN);
	}

	::System::Void CGJMJCJHIEG(::ABEBHNHEJLG* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::ABEBHNHEJLG*))((::PBYTE)hIl2Cpp + JMBHFCMEFBJ_CGJMJCJHIEG_OFFSET))(this, JDNCPNEKEGN);
	}
};
