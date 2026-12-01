#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class EPMDEJOMGAN_JCADNFEMMJE;
class NLFLCAGHPBI;
namespace MoleMole { class UIMainCityActionTipsWidgetController; }
namespace MoleMole { class UIMainCityClockWidgetController; }
namespace MoleMole { class UIMainCityPersonalOutWidgetController; }
namespace MoleMole { class UIWindowController; }

#define EPMDEJOMGAN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1773A050)
#define EPMDEJOMGAN_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x1773A2D0)
#define EPMDEJOMGAN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1773A060)
#define EPMDEJOMGAN_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x1773A120)
#define EPMDEJOMGAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1773A2C0)

inline static constexpr unsigned int EPMDEJOMGAN_TypeDefinitionIndex = 62772;

class EPMDEJOMGAN : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMainCityPersonalOutWidgetController* HHCHOMBCNHP; // 0x28
	::EPMDEJOMGAN_JCADNFEMMJE* LKGMICFJBBJ; // 0x30
	::MoleMole::UIMainCityClockWidgetController* KLMDCGMFJKK; // 0x38
	::MoleMole::UIMainCityActionTipsWidgetController* HMPBPAJKIHD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMDEJOMGAN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMDEJOMGAN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + EPMDEJOMGAN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMDEJOMGAN_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMDEJOMGAN_IHPLGNGJGIC_OFFSET))(this);
	}
};
