#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABEBHNHEJLG_LKICANGLMHB;
class FBHGBBPGIDE;
class MJEFKAAOHKC;
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AJOGAJCAFNM_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x1381E6E0)
#define AJOGAJCAFNM_CGJMJCJHIEG_OFFSET UNITYSDK_OFFSET(0x1381E680)
#define AJOGAJCAFNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1381E5E0)

inline static constexpr unsigned int AJOGAJCAFNM_TypeDefinitionIndex = 85988;

class AJOGAJCAFNM : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x10
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x18
	::MJEFKAAOHKC* FLDAOAPMACJ; // 0x20

	::System::Void _ctor(::MJEFKAAOHKC* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::MJEFKAAOHKC*))((::PBYTE)hIl2Cpp + AJOGAJCAFNM__CTOR_OFFSET))(this, JDNCPNEKEGN);
	}

	static ::AJOGAJCAFNM* BGMKLALLGEO(::ABEBHNHEJLG_LKICANGLMHB* JDNCPNEKEGN)
	{
		return ((::AJOGAJCAFNM*(*)(::ABEBHNHEJLG_LKICANGLMHB*))((::PBYTE)hIl2Cpp + AJOGAJCAFNM_BGMKLALLGEO_OFFSET))(JDNCPNEKEGN);
	}

	::System::Void CGJMJCJHIEG(::ABEBHNHEJLG_LKICANGLMHB* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::ABEBHNHEJLG_LKICANGLMHB*))((::PBYTE)hIl2Cpp + AJOGAJCAFNM_CGJMJCJHIEG_OFFSET))(this, JDNCPNEKEGN);
	}
};
