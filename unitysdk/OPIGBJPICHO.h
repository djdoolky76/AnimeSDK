#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class OPIGBJPICHO_IJFKJDNFMKL;
namespace MoleMole { class UIMainCityCameraBtnWidgetController; }
namespace MoleMole { class UIWindowController; }

#define OPIGBJPICHO_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1B88AE70)
#define OPIGBJPICHO_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x1B88B050)
#define OPIGBJPICHO_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1B88AE80)
#define OPIGBJPICHO_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x1B88AF40)
#define OPIGBJPICHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B88B040)

inline static constexpr unsigned int OPIGBJPICHO_TypeDefinitionIndex = 82401;

class OPIGBJPICHO : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMainCityCameraBtnWidgetController* KLIGNLBPAOO; // 0x28
	::OPIGBJPICHO_IJFKJDNFMKL* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIGBJPICHO__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIGBJPICHO_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OPIGBJPICHO_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIGBJPICHO_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIGBJPICHO_IHPLGNGJGIC_OFFSET))(this);
	}
};
