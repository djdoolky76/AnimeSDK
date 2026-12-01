#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class GJKGOKHHPCD_OANGGNBPBJC;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelQTEBtnPanelChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define GJKGOKHHPCD_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x151F9340)
#define GJKGOKHHPCD_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x151F91B0)
#define GJKGOKHHPCD_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x151F8FA0)
#define GJKGOKHHPCD_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x151F93D0)
#define GJKGOKHHPCD_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x151F8FB0)
#define GJKGOKHHPCD_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x151F9070)
#define GJKGOKHHPCD__CTOR_OFFSET UNITYSDK_OFFSET(0x151F9330)

inline static constexpr unsigned int GJKGOKHHPCD_TypeDefinitionIndex = 89275;

class GJKGOKHHPCD : public ::KEACHLDMFGH
{
public:
	::GJKGOKHHPCD_OANGGNBPBJC* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelQTEBtnPanelChildWindowController* GFCEOJLIJNG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGOKHHPCD__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGOKHHPCD_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + GJKGOKHHPCD_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGOKHHPCD_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGOKHHPCD_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGOKHHPCD_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGOKHHPCD_IHPLGNGJGIC_OFFSET))(this);
	}
};
