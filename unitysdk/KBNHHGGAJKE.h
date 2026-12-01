#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class KBNHHGGAJKE_NIIPMPLKBNA;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define KBNHHGGAJKE_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1793B800)
#define KBNHHGGAJKE_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1793B810)
#define KBNHHGGAJKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1793B8D0)

inline static constexpr unsigned int KBNHHGGAJKE_TypeDefinitionIndex = 55011;

class KBNHHGGAJKE : public ::KEACHLDMFGH
{
public:
	::KBNHHGGAJKE_NIIPMPLKBNA* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNHHGGAJKE__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNHHGGAJKE_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + KBNHHGGAJKE_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
