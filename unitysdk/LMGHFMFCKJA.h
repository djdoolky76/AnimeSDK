#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class LMGHFMFCKJA_IPCJJOPFEIH;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define LMGHFMFCKJA_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x183DBA30)
#define LMGHFMFCKJA_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x183DBA40)
#define LMGHFMFCKJA__CTOR_OFFSET UNITYSDK_OFFSET(0x183DBB00)

inline static constexpr unsigned int LMGHFMFCKJA_TypeDefinitionIndex = 49777;

class LMGHFMFCKJA : public ::KEACHLDMFGH
{
public:
	::LMGHFMFCKJA_IPCJJOPFEIH* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGHFMFCKJA__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGHFMFCKJA_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LMGHFMFCKJA_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
