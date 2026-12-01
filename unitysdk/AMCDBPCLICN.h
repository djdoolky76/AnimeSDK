#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class AMCDBPCLICN_GNBEEDIEADI;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define AMCDBPCLICN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14C4ACF0)
#define AMCDBPCLICN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14C4AD00)
#define AMCDBPCLICN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4ADC0)

inline static constexpr unsigned int AMCDBPCLICN_TypeDefinitionIndex = 77882;

class AMCDBPCLICN : public ::KEACHLDMFGH
{
public:
	::AMCDBPCLICN_GNBEEDIEADI* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCDBPCLICN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCDBPCLICN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + AMCDBPCLICN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
