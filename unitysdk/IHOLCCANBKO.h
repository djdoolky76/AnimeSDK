#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define IHOLCCANBKO_ACNBDGNAKKE_OFFSET UNITYSDK_OFFSET(0x1A13BE60)
#define IHOLCCANBKO_CBMFCPIFNAJ_OFFSET UNITYSDK_OFFSET(0x1A13BE20)
#define IHOLCCANBKO_EDJMJLILIKG_OFFSET UNITYSDK_OFFSET(0x1A13BE10)
#define IHOLCCANBKO_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1A13BE30)
#define IHOLCCANBKO_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1A13BE40)
#define IHOLCCANBKO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1A13BBD0)
#define IHOLCCANBKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A13BB00)
#define IHOLCCANBKO_PLFFGKPPKJH_OFFSET UNITYSDK_OFFSET(0x1A13BE50)
#define IHOLCCANBKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A13BD80)

inline static constexpr unsigned int IHOLCCANBKO_TypeDefinitionIndex = 40316;

class IHOLCCANBKO : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UIToggleButton* _KPJALDHJBOB_k__BackingField; // 0x30
	::MoleMole::NotificationBadgeEx* _LFJDCJPABFI_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOLCCANBKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHOLCCANBKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UIToggleButton* EDJMJLILIKG()
	{
		return ((::UnityEngine::UI::Extension::UIToggleButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOLCCANBKO_EDJMJLILIKG_OFFSET))(this);
	}

	::MoleMole::NotificationBadgeEx* CBMFCPIFNAJ()
	{
		return ((::MoleMole::NotificationBadgeEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOLCCANBKO_CBMFCPIFNAJ_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IHOLCCANBKO_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOLCCANBKO_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void PLFFGKPPKJH(::UnityEngine::UI::Extension::UIToggleButton* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIToggleButton*))((::PBYTE)hIl2Cpp + IHOLCCANBKO_PLFFGKPPKJH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ACNBDGNAKKE(::MoleMole::NotificationBadgeEx* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + IHOLCCANBKO_ACNBDGNAKKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOLCCANBKO_PBHNDPLMOKE_OFFSET))(this);
	}
};
