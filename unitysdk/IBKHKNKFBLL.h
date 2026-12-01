#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class IBKHKNKFBLL_MDMLEHFFKKG;
class NLFLCAGHPBI;
namespace MoleMole { class UIHackDroneOutOfRangeChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonDroneDownChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonDroneRechargeChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonDroneUpChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonHackChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define IBKHKNKFBLL_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x19CFC690)
#define IBKHKNKFBLL_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x19CFCA40)
#define IBKHKNKFBLL_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x19CFC6A0)
#define IBKHKNKFBLL_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x19CFC760)
#define IBKHKNKFBLL__CTOR_OFFSET UNITYSDK_OFFSET(0x19CFCA30)

inline static constexpr unsigned int IBKHKNKFBLL_TypeDefinitionIndex = 47575;

class IBKHKNKFBLL : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIHackDroneOutOfRangeChildWindowController* IFKMBBEKGJB; // 0x28
	::IBKHKNKFBLL_MDMLEHFFKKG* LKGMICFJBBJ; // 0x30
	::MoleMole::UIInLevelSkillButtonDroneDownChildWindowController* MLKBOCKCNCN; // 0x38
	::MoleMole::UIInLevelSkillButtonDroneUpChildWindowController* DNKOFLEDOBA; // 0x40
	::MoleMole::UIInLevelSkillButtonDroneRechargeChildWindowController* NBOPMIADKLJ; // 0x48
	::MoleMole::UIInLevelSkillButtonHackChildWindowController* OMPFLJCPDCM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKHKNKFBLL__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKHKNKFBLL_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + IBKHKNKFBLL_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKHKNKFBLL_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKHKNKFBLL_IHPLGNGJGIC_OFFSET))(this);
	}
};
