#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BFMNJANHHJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1818A370)
#define BFMNJANHHJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1818A270)
#define BFMNJANHHJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18189FD0)
#define BFMNJANHHJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1818A360)

inline static constexpr unsigned int BFMNJANHHJD_TypeDefinitionIndex = 68864;

class BFMNJANHHJD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DPAKCHIDJFJ; // 0x18
	::EBCLJGKEICM* FMMNMGALFEO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EIPAIDNPJPE; // 0x28
	::UnityEngine::GameObject* KLAGLMKMDNA; // 0x30
	::UnityEngine::RectTransform* MAAGEJNPIOB; // 0x38
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x40
	::FBHGBBPGIDE* LPMCKOELCLN; // 0x48
	::FBHGBBPGIDE* JGHDDPCEEDC; // 0x50
	::UnityEngine::RectTransform* LNPBBKFJEJL; // 0x58
	::UnityEngine::RectTransform* MKFKHLOOIBM; // 0x60
	::UnityEngine::RectTransform* DICNOCADEKF; // 0x68
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x70
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMNJANHHJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFMNJANHHJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMNJANHHJD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFMNJANHHJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
