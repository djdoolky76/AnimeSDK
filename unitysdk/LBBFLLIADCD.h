#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class LBBFLLIADCD_CEIKDLEAPGD;
class NLFLCAGHPBI;
namespace MoleMole { class UIGeneralHoldInteractInfoChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define LBBFLLIADCD_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x159716A0)
#define LBBFLLIADCD_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x15971880)
#define LBBFLLIADCD_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x159718D0)
#define LBBFLLIADCD_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x159716B0)
#define LBBFLLIADCD_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15971770)
#define LBBFLLIADCD_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15971960)
#define LBBFLLIADCD__CTOR_OFFSET UNITYSDK_OFFSET(0x15971870)

inline static constexpr unsigned int LBBFLLIADCD_TypeDefinitionIndex = 79221;

class LBBFLLIADCD : public ::KEACHLDMFGH
{
public:
	::LBBFLLIADCD_CEIKDLEAPGD* LKGMICFJBBJ; // 0x28
	::MoleMole::UIGeneralHoldInteractInfoChildWindowController* FBPFBJBDEOB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBFLLIADCD__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBFLLIADCD_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LBBFLLIADCD_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBFLLIADCD_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBFLLIADCD_GNOFNKNJOLE_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBFLLIADCD_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBFLLIADCD_NEEPDNJDOEE_OFFSET))(this);
	}
};
