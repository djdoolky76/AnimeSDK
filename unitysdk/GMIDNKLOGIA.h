#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class GMIDNKLOGIA_IOILJHIFBPP;
class NLFLCAGHPBI;
namespace MoleMole { class UIGeneralConsoleBtnWidgetController; }
namespace MoleMole { class UIWindowController; }

#define GMIDNKLOGIA_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15FD0B50)
#define GMIDNKLOGIA_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x15FD0CA0)
#define GMIDNKLOGIA_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15FD0B60)
#define GMIDNKLOGIA_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15FD0C20)
#define GMIDNKLOGIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15FD0C90)

inline static constexpr unsigned int GMIDNKLOGIA_TypeDefinitionIndex = 62149;

class GMIDNKLOGIA : public ::KEACHLDMFGH
{
public:
	::GMIDNKLOGIA_IOILJHIFBPP* LKGMICFJBBJ; // 0x28
	::MoleMole::UIGeneralConsoleBtnWidgetController* OJPGPKNIOFB; // 0x30
	::MoleMole::UIGeneralConsoleBtnWidgetController* AGGLHKFHPPH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIDNKLOGIA__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIDNKLOGIA_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + GMIDNKLOGIA_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIDNKLOGIA_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIDNKLOGIA_IHPLGNGJGIC_OFFSET))(this);
	}
};
