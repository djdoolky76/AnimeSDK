#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class GMLLLKBPAFC_DEDKBAKGDHC;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define GMLLLKBPAFC_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15203530)
#define GMLLLKBPAFC_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x15203670)
#define GMLLLKBPAFC_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15203540)
#define GMLLLKBPAFC_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15203600)
#define GMLLLKBPAFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15203660)

inline static constexpr unsigned int GMLLLKBPAFC_TypeDefinitionIndex = 93675;

class GMLLLKBPAFC : public ::KEACHLDMFGH
{
public:
	::GMLLLKBPAFC_DEDKBAKGDHC* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLLLKBPAFC__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLLLKBPAFC_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + GMLLLKBPAFC_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLLLKBPAFC_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLLLKBPAFC_IHPLGNGJGIC_OFFSET))(this);
	}
};
