#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NBHJOMHDJLF_CBBLHMFBIBI;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelDirectionSkillPanelChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define NBHJOMHDJLF_DGCEMGHNOIG_OFFSET UNITYSDK_OFFSET(0x14E8F580)
#define NBHJOMHDJLF_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14E8F750)
#define NBHJOMHDJLF_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x14E8F3F0)
#define NBHJOMHDJLF_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14E8F320)
#define NBHJOMHDJLF_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14E8F330)
#define NBHJOMHDJLF__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8F570)

inline static constexpr unsigned int NBHJOMHDJLF_TypeDefinitionIndex = 49575;

class NBHJOMHDJLF : public ::KEACHLDMFGH
{
public:
	::NBHJOMHDJLF_CBBLHMFBIBI* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelDirectionSkillPanelChildWindowController* MHEBCNJPNBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHJOMHDJLF__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHJOMHDJLF_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NBHJOMHDJLF_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHJOMHDJLF_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGCEMGHNOIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHJOMHDJLF_DGCEMGHNOIG_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHJOMHDJLF_DGOPHPDMBAJ_OFFSET))(this);
	}
};
