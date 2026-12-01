#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class HLJMOPBBKDC_EJPOCLOEBKH;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define HLJMOPBBKDC_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x18B1AE50)
#define HLJMOPBBKDC_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x18B1AE60)
#define HLJMOPBBKDC__CTOR_OFFSET UNITYSDK_OFFSET(0x18B1AF20)

inline static constexpr unsigned int HLJMOPBBKDC_TypeDefinitionIndex = 75641;

class HLJMOPBBKDC : public ::KEACHLDMFGH
{
public:
	::HLJMOPBBKDC_EJPOCLOEBKH* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJMOPBBKDC__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJMOPBBKDC_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HLJMOPBBKDC_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
