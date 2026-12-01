#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BCEAOCJMELG_IPEPJCCFNMA;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define BCEAOCJMELG_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x19960150)
#define BCEAOCJMELG_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x19960320)
#define BCEAOCJMELG_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x19960160)
#define BCEAOCJMELG_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x19960220)
#define BCEAOCJMELG_NBKCINNCOHL_OFFSET UNITYSDK_OFFSET(0x19960270)
#define BCEAOCJMELG__CTOR_OFFSET UNITYSDK_OFFSET(0x19960260)

inline static constexpr unsigned int BCEAOCJMELG_TypeDefinitionIndex = 57067;

class BCEAOCJMELG : public ::KEACHLDMFGH
{
public:
	::BCEAOCJMELG_IPEPJCCFNMA* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEAOCJMELG__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEAOCJMELG_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BCEAOCJMELG_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEAOCJMELG_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void NBKCINNCOHL(::System::Boolean MDCEABNIEGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCEAOCJMELG_NBKCINNCOHL_OFFSET))(this, MDCEABNIEGO);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEAOCJMELG_IHPLGNGJGIC_OFFSET))(this);
	}
};
