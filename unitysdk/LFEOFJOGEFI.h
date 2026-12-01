#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class LFEOFJOGEFI_LLKDDCMPGDP;
class NLFLCAGHPBI;
namespace MoleMole { class UIMainCityHackerToolbarChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define LFEOFJOGEFI_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x12E32EB0)
#define LFEOFJOGEFI_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x12E33210)
#define LFEOFJOGEFI_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x12E32EC0)
#define LFEOFJOGEFI_JELJJOCCABM_OFFSET UNITYSDK_OFFSET(0x12E33010)
#define LFEOFJOGEFI_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x12E32F80)
#define LFEOFJOGEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x12E33200)

inline static constexpr unsigned int LFEOFJOGEFI_TypeDefinitionIndex = 68034;

class LFEOFJOGEFI : public ::KEACHLDMFGH
{
public:
	::LFEOFJOGEFI_LLKDDCMPGDP* LKGMICFJBBJ; // 0x28
	::MoleMole::UIMainCityHackerToolbarChildWindowController* IFNPFBMGKMF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEOFJOGEFI__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEOFJOGEFI_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LFEOFJOGEFI_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEOFJOGEFI_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEOFJOGEFI_IHPLGNGJGIC_OFFSET))(this);
	}

	::MoleMole::UIMainCityHackerToolbarChildWindowController* JELJJOCCABM()
	{
		return ((::MoleMole::UIMainCityHackerToolbarChildWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEOFJOGEFI_JELJJOCCABM_OFFSET))(this);
	}
};
