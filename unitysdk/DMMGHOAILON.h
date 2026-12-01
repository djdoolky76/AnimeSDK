#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class DMMGHOAILON_HDBMIDJKNMO;
class NLFLCAGHPBI;
namespace MoleMole { class UIBangkovBagBtnWidgetController; }
namespace MoleMole { class UIWindowController; }

#define DMMGHOAILON_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x161D9A70)
#define DMMGHOAILON_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x161D9C30)
#define DMMGHOAILON_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x161D9A80)
#define DMMGHOAILON_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x161D9B40)
#define DMMGHOAILON__CTOR_OFFSET UNITYSDK_OFFSET(0x161D9C20)

inline static constexpr unsigned int DMMGHOAILON_TypeDefinitionIndex = 89190;

class DMMGHOAILON : public ::KEACHLDMFGH
{
public:
	::DMMGHOAILON_HDBMIDJKNMO* LKGMICFJBBJ; // 0x28
	::MoleMole::UIBangkovBagBtnWidgetController* PFFANPKGIHL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGHOAILON__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGHOAILON_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + DMMGHOAILON_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGHOAILON_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGHOAILON_IHPLGNGJGIC_OFFSET))(this);
	}
};
