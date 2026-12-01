#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class GCOFDNPEDMP_NDGCJMBGHHG;
class NLFLCAGHPBI;
namespace MoleMole { class UIMainCityMiniMenuWidgetController; }
namespace MoleMole { class UIWindowController; }

#define GCOFDNPEDMP_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17DFDC30)
#define GCOFDNPEDMP_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x17DFDDD0)
#define GCOFDNPEDMP_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17DFDC40)
#define GCOFDNPEDMP_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x17DFDD00)
#define GCOFDNPEDMP__CTOR_OFFSET UNITYSDK_OFFSET(0x17DFDDC0)

inline static constexpr unsigned int GCOFDNPEDMP_TypeDefinitionIndex = 56850;

class GCOFDNPEDMP : public ::KEACHLDMFGH
{
public:
	::GCOFDNPEDMP_NDGCJMBGHHG* LKGMICFJBBJ; // 0x28
	::MoleMole::UIMainCityMiniMenuWidgetController* JGDLOLEODBB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOFDNPEDMP__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOFDNPEDMP_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + GCOFDNPEDMP_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOFDNPEDMP_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOFDNPEDMP_IHPLGNGJGIC_OFFSET))(this);
	}
};
