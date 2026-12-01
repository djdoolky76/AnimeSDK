#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define KCKLOAJNBNH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E56D60)
#define KCKLOAJNBNH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E56CB0)
#define KCKLOAJNBNH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E569E0)
#define KCKLOAJNBNH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E56D50)

inline static constexpr unsigned int KCKLOAJNBNH_TypeDefinitionIndex = 40040;

class KCKLOAJNBNH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PIKIKGPJJFA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x20
	::UnityEngine::RectTransform* ABLOBIJELAE; // 0x28
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GPJOKDIFFAF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x40
	::UnityEngine::UI::Extension::UIToggleButton* LCFMKFKKGOE; // 0x48
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::FBHGBBPGIDE* DENONNCELMM; // 0x60
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* FHEKCNKGCIA; // 0x70
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x80
	::UnityEngine::RectTransform* GALFJCKMJNF; // 0x88
	::UnityEngine::RectTransform* PAEMCNEOBPJ; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKLOAJNBNH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCKLOAJNBNH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKLOAJNBNH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCKLOAJNBNH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
