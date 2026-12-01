#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class CKHILFEFKAB_HDCOGLCDBOE;
class NLFLCAGHPBI;
namespace MoleMole { class UIEtherInfectionProgressWidgetController; }
namespace MoleMole { class UIWindowController; }

#define CKHILFEFKAB_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x18F66AE0)
#define CKHILFEFKAB_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x18F66950)
#define CKHILFEFKAB_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x18F66740)
#define CKHILFEFKAB_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x18F66B70)
#define CKHILFEFKAB_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x18F66750)
#define CKHILFEFKAB_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x18F66810)
#define CKHILFEFKAB__CTOR_OFFSET UNITYSDK_OFFSET(0x18F66AD0)

inline static constexpr unsigned int CKHILFEFKAB_TypeDefinitionIndex = 50811;

class CKHILFEFKAB : public ::KEACHLDMFGH
{
public:
	::CKHILFEFKAB_HDCOGLCDBOE* LKGMICFJBBJ; // 0x28
	::MoleMole::UIEtherInfectionProgressWidgetController* GOBIJIHHGGI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHILFEFKAB__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHILFEFKAB_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + CKHILFEFKAB_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHILFEFKAB_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHILFEFKAB_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHILFEFKAB_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHILFEFKAB_IHPLGNGJGIC_OFFSET))(this);
	}
};
