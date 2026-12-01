#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class KCAFNMPKGGN_COPCAGLAPMI;
class NLFLCAGHPBI;
namespace MoleMole { class UIEtherEyesInteractBtnChildWindowController; }
namespace MoleMole { class UIGeneralInteractingContainerController; }
namespace MoleMole { class UIInLevelSKillButtonZenkovInteractChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonInteractChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define KCAFNMPKGGN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1793BB00)
#define KCAFNMPKGGN_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x1793BF80)
#define KCAFNMPKGGN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1793BB10)
#define KCAFNMPKGGN_KFMAEIPDFMM_OFFSET UNITYSDK_OFFSET(0x1793BE70)
#define KCAFNMPKGGN_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x1793BBD0)
#define KCAFNMPKGGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1793BE60)

inline static constexpr unsigned int KCAFNMPKGGN_TypeDefinitionIndex = 92473;

class KCAFNMPKGGN : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIEtherEyesInteractBtnChildWindowController* MONKNIGFHHP; // 0x28
	::KCAFNMPKGGN_COPCAGLAPMI* LKGMICFJBBJ; // 0x30
	::MoleMole::UIGeneralInteractingContainerController* JAPLDGFAJCB; // 0x38
	::MoleMole::UIInLevelSkillButtonInteractChildWindowController* OOLJCGCBCPP; // 0x40
	::MoleMole::UIInLevelSKillButtonZenkovInteractChildWindowController* HBMEALODICL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAFNMPKGGN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAFNMPKGGN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + KCAFNMPKGGN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAFNMPKGGN_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void KFMAEIPDFMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAFNMPKGGN_KFMAEIPDFMM_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAFNMPKGGN_IHPLGNGJGIC_OFFSET))(this);
	}
};
