#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BBNNOFMOAHG_NBJFDHOEGDC;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define BBNNOFMOAHG_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x151A6D40)
#define BBNNOFMOAHG_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x151A6D50)
#define BBNNOFMOAHG__CTOR_OFFSET UNITYSDK_OFFSET(0x151A6E10)

inline static constexpr unsigned int BBNNOFMOAHG_TypeDefinitionIndex = 69537;

class BBNNOFMOAHG : public ::KEACHLDMFGH
{
public:
	::BBNNOFMOAHG_NBJFDHOEGDC* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNNOFMOAHG__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNNOFMOAHG_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BBNNOFMOAHG_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
