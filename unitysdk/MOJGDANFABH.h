#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class MOJGDANFABH_DEMELPKAALF;
class NLFLCAGHPBI;
namespace MoleMole { class UIConsoleCameraBtnWidgetController; }
namespace MoleMole { class UIWindowController; }

#define MOJGDANFABH_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14F86200)
#define MOJGDANFABH_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x14F86350)
#define MOJGDANFABH_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14F86210)
#define MOJGDANFABH_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x14F862D0)
#define MOJGDANFABH__CTOR_OFFSET UNITYSDK_OFFSET(0x14F86340)

inline static constexpr unsigned int MOJGDANFABH_TypeDefinitionIndex = 86766;

class MOJGDANFABH : public ::KEACHLDMFGH
{
public:
	::MOJGDANFABH_DEMELPKAALF* LKGMICFJBBJ; // 0x28
	::MoleMole::UIConsoleCameraBtnWidgetController* KLIGNLBPAOO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJGDANFABH__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJGDANFABH_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + MOJGDANFABH_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJGDANFABH_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJGDANFABH_IHPLGNGJGIC_OFFSET))(this);
	}
};
