#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NFHDJBPGODI_BICBGIMNPPL;
class NLFLCAGHPBI;
namespace MoleMole { class UIMainCityMiniMenuWidgetController; }
namespace MoleMole { class UIWindowController; }

#define NFHDJBPGODI_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17004EC0)
#define NFHDJBPGODI_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x17005080)
#define NFHDJBPGODI_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17004ED0)
#define NFHDJBPGODI_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x17004F90)
#define NFHDJBPGODI__CTOR_OFFSET UNITYSDK_OFFSET(0x17005070)

inline static constexpr unsigned int NFHDJBPGODI_TypeDefinitionIndex = 59412;

class NFHDJBPGODI : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMainCityMiniMenuWidgetController* JGDLOLEODBB; // 0x28
	::NFHDJBPGODI_BICBGIMNPPL* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHDJBPGODI__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHDJBPGODI_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NFHDJBPGODI_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHDJBPGODI_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHDJBPGODI_IHPLGNGJGIC_OFFSET))(this);
	}
};
