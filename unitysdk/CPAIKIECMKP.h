#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class CPAIKIECMKP_NELIDOOJINE;
class NLFLCAGHPBI;
namespace MoleMole { class UIBigScenePersonalOutWidgetController; }
namespace MoleMole { class UIWindowController; }

#define CPAIKIECMKP_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15B8D120)
#define CPAIKIECMKP_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x15B8D370)
#define CPAIKIECMKP_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15B8D130)
#define CPAIKIECMKP_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15B8D1F0)
#define CPAIKIECMKP_PDFEGBHKGAK_OFFSET UNITYSDK_OFFSET(0x15B8D2E0)
#define CPAIKIECMKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15B8D2D0)

inline static constexpr unsigned int CPAIKIECMKP_TypeDefinitionIndex = 55646;

class CPAIKIECMKP : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIBigScenePersonalOutWidgetController* GJHCJOCPKDP; // 0x28
	::CPAIKIECMKP_NELIDOOJINE* FAEEMHOPKCE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPAIKIECMKP__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + CPAIKIECMKP_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + CPAIKIECMKP_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPAIKIECMKP_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void PDFEGBHKGAK(::System::Boolean DHHPKBMECHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CPAIKIECMKP_PDFEGBHKGAK_OFFSET))(this, DHHPKBMECHA);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPAIKIECMKP_IHPLGNGJGIC_OFFSET))(this);
	}
};
