#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMAOPKPLMBN_ACNBDGNAKKE_OFFSET UNITYSDK_OFFSET(0x176739E0)
#define DMAOPKPLMBN_CBMFCPIFNAJ_OFFSET UNITYSDK_OFFSET(0x176739C0)
#define DMAOPKPLMBN_EGBIMLDGNBF_OFFSET UNITYSDK_OFFSET(0x176739F0)
#define DMAOPKPLMBN_FEKPEANMPFM_OFFSET UNITYSDK_OFFSET(0x17673980)
#define DMAOPKPLMBN_HKCNKOCNNOK_OFFSET UNITYSDK_OFFSET(0x176739D0)
#define DMAOPKPLMBN_IJDHOBBPEOF_OFFSET UNITYSDK_OFFSET(0x176739A0)
#define DMAOPKPLMBN_NAJKIGCIALI_OFFSET UNITYSDK_OFFSET(0x17673990)
#define DMAOPKPLMBN_OACJEKHEEFA_OFFSET UNITYSDK_OFFSET(0x176739B0)
#define DMAOPKPLMBN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x176736E0)
#define DMAOPKPLMBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x176735F0)
#define DMAOPKPLMBN__CTOR_OFFSET UNITYSDK_OFFSET(0x176738F0)

inline static constexpr unsigned int DMAOPKPLMBN_TypeDefinitionIndex = 57275;

class DMAOPKPLMBN : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _MKHEGHBCJJH_k__BackingField; // 0x28
	::MoleMole::UIGeneralButtonController* _FNJMBFBPDAL_k__BackingField; // 0x30
	::MoleMole::NotificationBadgeEx* _LFJDCJPABFI_k__BackingField; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* _FBMNBMMHMDP_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOPKPLMBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FEKPEANMPFM(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_FEKPEANMPFM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NAJKIGCIALI(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_NAJKIGCIALI_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* IJDHOBBPEOF()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_IJDHOBBPEOF_OFFSET))(this);
	}

	::MonoUITableScrollV2* OACJEKHEEFA()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_OACJEKHEEFA_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_PBHNDPLMOKE_OFFSET))(this);
	}

	::MoleMole::NotificationBadgeEx* CBMFCPIFNAJ()
	{
		return ((::MoleMole::NotificationBadgeEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_CBMFCPIFNAJ_OFFSET))(this);
	}

	::System::Void HKCNKOCNNOK(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_HKCNKOCNNOK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ACNBDGNAKKE(::MoleMole::NotificationBadgeEx* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_ACNBDGNAKKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* EGBIMLDGNBF()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOPKPLMBN_EGBIMLDGNBF_OFFSET))(this);
	}
};
