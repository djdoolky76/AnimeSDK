#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BOEJIDDOIOH_KOKDDIMLHPE;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define BOEJIDDOIOH_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17FF6FC0)
#define BOEJIDDOIOH_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17FF6FD0)
#define BOEJIDDOIOH__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF7090)

inline static constexpr unsigned int BOEJIDDOIOH_TypeDefinitionIndex = 85161;

class BOEJIDDOIOH : public ::KEACHLDMFGH
{
public:
	::BOEJIDDOIOH_KOKDDIMLHPE* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEJIDDOIOH__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEJIDDOIOH_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BOEJIDDOIOH_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
