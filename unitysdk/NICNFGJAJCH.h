#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NICNFGJAJCH_LMMCKJNDBMD;
class NLFLCAGHPBI;
namespace MoleMole { class UIGeneralReturnUpToolbarChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonQteDoorInteractChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace MoleMole { class UIZenkovUnLockedGameWidgetController; }

#define NICNFGJAJCH_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0xF082040)
#define NICNFGJAJCH_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0xF081D20)
#define NICNFGJAJCH_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0xF081AB0)
#define NICNFGJAJCH_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0xF081FB0)
#define NICNFGJAJCH_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0xF081AC0)
#define NICNFGJAJCH_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0xF081B80)
#define NICNFGJAJCH__CTOR_OFFSET UNITYSDK_OFFSET(0xF081FA0)

inline static constexpr unsigned int NICNFGJAJCH_TypeDefinitionIndex = 95463;

class NICNFGJAJCH : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIGeneralReturnUpToolbarChildWindowController* IFNPFBMGKMF; // 0x28
	::MoleMole::UIZenkovUnLockedGameWidgetController* HLGEACFPAEO; // 0x30
	::MoleMole::UIInLevelSkillButtonQteDoorInteractChildWindowController* DPDBAFANALH; // 0x38
	::NICNFGJAJCH_LMMCKJNDBMD* LKGMICFJBBJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NICNFGJAJCH__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + NICNFGJAJCH_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NICNFGJAJCH_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NICNFGJAJCH_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NICNFGJAJCH_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NICNFGJAJCH_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NICNFGJAJCH_DGOPHPDMBAJ_OFFSET))(this);
	}
};
