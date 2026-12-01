#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class NPNCKOPOHCN_LFHFOKMHJBK;
namespace MoleMole { class UIInLevelLinkZoneInfoPanelChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define NPNCKOPOHCN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x129152A0)
#define NPNCKOPOHCN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x129152B0)
#define NPNCKOPOHCN_NBPDIJKPJAH_OFFSET UNITYSDK_OFFSET(0x12915380)
#define NPNCKOPOHCN__CTOR_OFFSET UNITYSDK_OFFSET(0x12915370)

inline static constexpr unsigned int NPNCKOPOHCN_TypeDefinitionIndex = 81003;

class NPNCKOPOHCN : public ::KEACHLDMFGH
{
public:
	::NPNCKOPOHCN_LFHFOKMHJBK* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelLinkZoneInfoPanelChildWindowController* BOMEIKLEHDI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCKOPOHCN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCKOPOHCN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NPNCKOPOHCN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void NBPDIJKPJAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCKOPOHCN_NBPDIJKPJAH_OFFSET))(this);
	}
};
