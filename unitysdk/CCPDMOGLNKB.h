#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class CCPDMOGLNKB_EPHNNPHAHFK;
class NLFLCAGHPBI;
namespace MoleMole { class UIRouletteCancelWidgetController; }
namespace MoleMole { class UIWindowController; }

#define CCPDMOGLNKB_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15431CE0)
#define CCPDMOGLNKB_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x15431EE0)
#define CCPDMOGLNKB_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15431CF0)
#define CCPDMOGLNKB_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15431DB0)
#define CCPDMOGLNKB__CTOR_OFFSET UNITYSDK_OFFSET(0x15431ED0)

inline static constexpr unsigned int CCPDMOGLNKB_TypeDefinitionIndex = 69773;

class CCPDMOGLNKB : public ::KEACHLDMFGH
{
public:
	::CCPDMOGLNKB_EPHNNPHAHFK* LKGMICFJBBJ; // 0x28
	::MoleMole::UIRouletteCancelWidgetController* JDLGKOOAABF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPDMOGLNKB__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPDMOGLNKB_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + CCPDMOGLNKB_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPDMOGLNKB_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPDMOGLNKB_IHPLGNGJGIC_OFFSET))(this);
	}
};
