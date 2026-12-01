#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class GPMDNNOLKKL_EEDOAMMCJMJ;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define GPMDNNOLKKL_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1172B380)
#define GPMDNNOLKKL_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1172B390)
#define GPMDNNOLKKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1172B450)

inline static constexpr unsigned int GPMDNNOLKKL_TypeDefinitionIndex = 61578;

class GPMDNNOLKKL : public ::KEACHLDMFGH
{
public:
	::GPMDNNOLKKL_EEDOAMMCJMJ* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMDNNOLKKL__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMDNNOLKKL_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + GPMDNNOLKKL_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
