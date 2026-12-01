#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class LAHLHFMCADC_GKIMOOIJEHP;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelSkillButtonHackChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonHackLittleRobotInteractChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonLittleRobotChangeChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonLittleRobotSkillChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define LAHLHFMCADC_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17E96C30)
#define LAHLHFMCADC_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x17E96F70)
#define LAHLHFMCADC_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17E96C40)
#define LAHLHFMCADC_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x17E96D00)
#define LAHLHFMCADC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E96F60)

inline static constexpr unsigned int LAHLHFMCADC_TypeDefinitionIndex = 62759;

class LAHLHFMCADC : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIInLevelSkillButtonLittleRobotChangeChildWindowController* AHCFCMFMNCB; // 0x28
	::MoleMole::UIInLevelSkillButtonHackChildWindowController* OMPFLJCPDCM; // 0x30
	::LAHLHFMCADC_GKIMOOIJEHP* LKGMICFJBBJ; // 0x38
	::MoleMole::UIInLevelSkillButtonLittleRobotSkillChildWindowController* HDCCLNLNKJP; // 0x40
	::MoleMole::UIInLevelSkillButtonHackLittleRobotInteractChildWindowController* OOLJCGCBCPP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHLHFMCADC__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHLHFMCADC_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LAHLHFMCADC_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHLHFMCADC_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHLHFMCADC_IHPLGNGJGIC_OFFSET))(this);
	}
};
