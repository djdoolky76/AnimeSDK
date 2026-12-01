#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class AHJMDMPANDJ_CNBFFCMPFBK;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define AHJMDMPANDJ_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x16504C80)
#define AHJMDMPANDJ_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x16504C90)
#define AHJMDMPANDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16504D50)

inline static constexpr unsigned int AHJMDMPANDJ_TypeDefinitionIndex = 94224;

class AHJMDMPANDJ : public ::KEACHLDMFGH
{
public:
	::AHJMDMPANDJ_CNBFFCMPFBK* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJMDMPANDJ__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJMDMPANDJ_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + AHJMDMPANDJ_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
