#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class EMOJHOMHLKP_GFDKNAEDPFM;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define EMOJHOMHLKP_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1BAD6D70)
#define EMOJHOMHLKP_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1BAD6D80)
#define EMOJHOMHLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD6E40)

inline static constexpr unsigned int EMOJHOMHLKP_TypeDefinitionIndex = 87770;

class EMOJHOMHLKP : public ::KEACHLDMFGH
{
public:
	::EMOJHOMHLKP_GFDKNAEDPFM* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOJHOMHLKP__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOJHOMHLKP_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + EMOJHOMHLKP_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
