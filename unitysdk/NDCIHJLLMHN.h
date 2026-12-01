#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NDCIHJLLMHN_JMCFCMCIHDH;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelSkillButtonBangBooAChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonBangbooBranchChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonBangbooDChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonBangbooJumpChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonUltBangBooChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace System { class EventArgs; }

#define NDCIHJLLMHN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x12A0D170)
#define NDCIHJLLMHN_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x12A0D670)
#define NDCIHJLLMHN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x12A0D180)
#define NDCIHJLLMHN_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x12A0D240)
#define NDCIHJLLMHN_LCKMCDMFJHG_OFFSET UNITYSDK_OFFSET(0x12A0D700)
#define NDCIHJLLMHN_MKPBACKBAKD_OFFSET UNITYSDK_OFFSET(0x12A0D5D0)
#define NDCIHJLLMHN__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0D5C0)

inline static constexpr unsigned int NDCIHJLLMHN_TypeDefinitionIndex = 94609;

class NDCIHJLLMHN : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIInLevelSkillButtonBangbooDChildWindowController* GOJPMOCEEAB; // 0x28
	::MoleMole::UIInLevelSkillButtonUltBangBooChildWindowController* IIPJIMLADBG; // 0x30
	::NDCIHJLLMHN_JMCFCMCIHDH* LKGMICFJBBJ; // 0x38
	::MoleMole::UIInLevelSkillButtonBangbooBranchChildWindowController* NEAGMGCHKDN; // 0x40
	::MoleMole::UIInLevelSkillButtonBangBooAChildWindowController* KIDDGKICODB; // 0x48
	::MoleMole::UIInLevelSkillButtonBangbooJumpChildWindowController* KBAHNDHPLEO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCIHJLLMHN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCIHJLLMHN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NDCIHJLLMHN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCIHJLLMHN_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void MKPBACKBAKD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NDCIHJLLMHN_MKPBACKBAKD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCIHJLLMHN_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void LCKMCDMFJHG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NDCIHJLLMHN_LCKMCDMFJHG_OFFSET))(this, JKPKOLGAMFD);
	}
};
