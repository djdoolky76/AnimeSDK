#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class LDKDEKBDFPP_NCCJMIIHODK;
class NLFLCAGHPBI;
namespace MoleMole { class UIMainCityRoulettWidgetControllerV2; }
namespace MoleMole { class UIWindowController; }

#define LDKDEKBDFPP_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x12651EA0)
#define LDKDEKBDFPP_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x12652050)
#define LDKDEKBDFPP_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x12651EB0)
#define LDKDEKBDFPP_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x12651F70)
#define LDKDEKBDFPP_LLIPHKBOFJJ_OFFSET UNITYSDK_OFFSET(0x126520E0)
#define LDKDEKBDFPP__CTOR_OFFSET UNITYSDK_OFFSET(0x12652040)

inline static constexpr unsigned int LDKDEKBDFPP_TypeDefinitionIndex = 41965;

class LDKDEKBDFPP : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMainCityRoulettWidgetControllerV2* HPHCJMNBOLC; // 0x28
	::LDKDEKBDFPP_NCCJMIIHODK* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKDEKBDFPP__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKDEKBDFPP_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LDKDEKBDFPP_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKDEKBDFPP_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKDEKBDFPP_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Boolean LLIPHKBOFJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDKDEKBDFPP_LLIPHKBOFJJ_OFFSET))(this);
	}
};
