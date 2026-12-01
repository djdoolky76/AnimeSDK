#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NLEIFNFOFMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12087670)
#define NLEIFNFOFMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x120875E0)
#define NLEIFNFOFMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x120873D0)
#define NLEIFNFOFMC__CTOR_OFFSET UNITYSDK_OFFSET(0x12087660)

inline static constexpr unsigned int NLEIFNFOFMC_TypeDefinitionIndex = 61191;

class NLEIFNFOFMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IKDPEFIOLNH; // 0x18
	::EBCLJGKEICM* GLCJLHEFDIL; // 0x20
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLDIJAJJPAL; // 0x30
	::UnityEngine::CanvasGroup* PMGIEEMJHIM; // 0x38
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* BPBNCENOBOM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IKOLELIPMIE; // 0x50
	::UnityEngine::RectTransform* FHJFCAOHAMK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OPFNDIKIFMF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEIFNFOFMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLEIFNFOFMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLEIFNFOFMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEIFNFOFMC_OOMHGIGLFKE_OFFSET))(this);
	}
};
