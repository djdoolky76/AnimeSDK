#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class IMLGLEOINNC_GFLIGNCIHFA;
class NLFLCAGHPBI;
namespace MoleMole { class UIHumanCannonLaunchButtonChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define IMLGLEOINNC_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x160ABA60)
#define IMLGLEOINNC_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x160ABC30)
#define IMLGLEOINNC_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x160ABA70)
#define IMLGLEOINNC_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x160ABB30)
#define IMLGLEOINNC__CTOR_OFFSET UNITYSDK_OFFSET(0x160ABC20)

inline static constexpr unsigned int IMLGLEOINNC_TypeDefinitionIndex = 62026;

class IMLGLEOINNC : public ::KEACHLDMFGH
{
public:
	::IMLGLEOINNC_GFLIGNCIHFA* LKGMICFJBBJ; // 0x28
	::MoleMole::UIHumanCannonLaunchButtonChildWindowController* IHAENMHJBMO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLGLEOINNC__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLGLEOINNC_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + IMLGLEOINNC_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLGLEOINNC_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLGLEOINNC_IHPLGNGJGIC_OFFSET))(this);
	}
};
