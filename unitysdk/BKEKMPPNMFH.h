#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BKEKMPPNMFH_IMHGHAGEKCD;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define BKEKMPPNMFH_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x181A2F90)
#define BKEKMPPNMFH_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x181A2FA0)
#define BKEKMPPNMFH__CTOR_OFFSET UNITYSDK_OFFSET(0x181A3060)

inline static constexpr unsigned int BKEKMPPNMFH_TypeDefinitionIndex = 43650;

class BKEKMPPNMFH : public ::KEACHLDMFGH
{
public:
	::BKEKMPPNMFH_IMHGHAGEKCD* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEKMPPNMFH__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEKMPPNMFH_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BKEKMPPNMFH_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
