#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class CGDILIJEPAA_PPOOEJNBHKP;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelSkillButtonReviveChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonWatchSwitchChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define CGDILIJEPAA_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1D6A7940)
#define CGDILIJEPAA_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x1D6A7B80)
#define CGDILIJEPAA_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x1D6A7CB0)
#define CGDILIJEPAA_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1D6A7950)
#define CGDILIJEPAA_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x1D6A7A10)
#define CGDILIJEPAA_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1D6A7BE0)
#define CGDILIJEPAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A7CA0)

inline static constexpr unsigned int CGDILIJEPAA_TypeDefinitionIndex = 61708;

class CGDILIJEPAA : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIInLevelSkillButtonWatchSwitchChildWindowController* CONMKMCMAEE; // 0x28
	::MoleMole::UIInLevelSkillButtonReviveChildWindowController* FHNLFADANEB; // 0x30
	::CGDILIJEPAA_PPOOEJNBHKP* LKGMICFJBBJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDILIJEPAA__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDILIJEPAA_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + CGDILIJEPAA_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDILIJEPAA_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDILIJEPAA_GNOFNKNJOLE_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDILIJEPAA_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDILIJEPAA_IHPLGNGJGIC_OFFSET))(this);
	}
};
