#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class CIEMFNAPOEK;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CKPCNBCLIMG_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x142CD290)
#define CKPCNBCLIMG_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x142CD1A0)
#define CKPCNBCLIMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142CD100)
#define CKPCNBCLIMG_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x142CD370)
#define CKPCNBCLIMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142CD010)
#define CKPCNBCLIMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142CCDD0)
#define CKPCNBCLIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x142CD0F0)

inline static constexpr unsigned int CKPCNBCLIMG_TypeDefinitionIndex = 44732;

class CKPCNBCLIMG : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x18
	::UnityEngine::GameObject* FBPHMFJDNAA; // 0x20
	::EBCLJGKEICM* PEGHNLBIAMO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x48
	::MoleMole::Config::UIAchievementAnimConfig* KDBONEBICDI; // 0x50
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KKCHIBCMJOM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPCNBCLIMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKPCNBCLIMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKPCNBCLIMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::CKPCNBCLIMG* DPIIFIMLLKN(::CIEMFNAPOEK* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::CKPCNBCLIMG*(*)(::CIEMFNAPOEK*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKPCNBCLIMG_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::CIEMFNAPOEK* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::CIEMFNAPOEK*))((::PBYTE)hIl2Cpp + CKPCNBCLIMG_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPCNBCLIMG_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKPCNBCLIMG_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}
};
