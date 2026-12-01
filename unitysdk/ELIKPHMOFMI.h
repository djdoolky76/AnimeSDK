#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define ELIKPHMOFMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17193290)
#define ELIKPHMOFMI_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x17193330)
#define ELIKPHMOFMI_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x17193210)
#define ELIKPHMOFMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17193130)
#define ELIKPHMOFMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17192EE0)
#define ELIKPHMOFMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17193280)

inline static constexpr unsigned int ELIKPHMOFMI_TypeDefinitionIndex = 90704;

class ELIKPHMOFMI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PHHHFLDHDAF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GLPFJKDMOFI; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::RectTransform* ICEEFIFDLKF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x48
	::UnityEngine::RectTransform* CEOKPLNKCPL; // 0x50
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x58
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x60
	::UnityEngine::UI::Extension::UITabButton* PLACIGFJKJC; // 0x68
	::FBHGBBPGIDE* PMEMCLNHDJD; // 0x70
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIKPHMOFMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELIKPHMOFMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + ELIKPHMOFMI_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELIKPHMOFMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIKPHMOFMI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + ELIKPHMOFMI_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
