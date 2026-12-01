#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class CIEJONHJDMK_BBMKMHAPIPE;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define CIEJONHJDMK_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17BDB060)
#define CIEJONHJDMK_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17BDB070)
#define CIEJONHJDMK__CTOR_OFFSET UNITYSDK_OFFSET(0x17BDB130)

inline static constexpr unsigned int CIEJONHJDMK_TypeDefinitionIndex = 58140;

class CIEJONHJDMK : public ::KEACHLDMFGH
{
public:
	::CIEJONHJDMK_BBMKMHAPIPE* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJONHJDMK__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJONHJDMK_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + CIEJONHJDMK_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}
};
