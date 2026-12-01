#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class ELIKPHMOFMI;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define MJEIDAFCGBE_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x14F5D400)
#define MJEIDAFCGBE_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x14F5D310)
#define MJEIDAFCGBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F5D4F0)
#define MJEIDAFCGBE_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x14F5D590)
#define MJEIDAFCGBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F5D240)
#define MJEIDAFCGBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F5CFD0)
#define MJEIDAFCGBE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5D300)

inline static constexpr unsigned int MJEIDAFCGBE_TypeDefinitionIndex = 55906;

class MJEIDAFCGBE : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UITabButton* PLACIGFJKJC; // 0x20
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PHHHFLDHDAF; // 0x30
	::UnityEngine::RectTransform* ICEEFIFDLKF; // 0x38
	::FBHGBBPGIDE* PMEMCLNHDJD; // 0x40
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GLPFJKDMOFI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x58
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x68
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x70
	::UnityEngine::RectTransform* CEOKPLNKCPL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEIDAFCGBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJEIDAFCGBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::MJEIDAFCGBE* DPIIFIMLLKN(::ELIKPHMOFMI* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::MJEIDAFCGBE*(*)(::ELIKPHMOFMI*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJEIDAFCGBE_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJEIDAFCGBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEIDAFCGBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN_1(::ELIKPHMOFMI* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::ELIKPHMOFMI*))((::PBYTE)hIl2Cpp + MJEIDAFCGBE_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJEIDAFCGBE_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}
};
