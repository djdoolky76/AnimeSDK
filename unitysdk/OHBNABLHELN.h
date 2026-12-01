#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class OHBNABLHELN_GPFGKCFPOEL;
namespace MoleMole { class UIWindowController; }
namespace MoleMole { class UIZenkovRoleSkillWidgetController; }

#define OHBNABLHELN_AHEHGPGLFCB_OFFSET UNITYSDK_OFFSET(0x143DD030)
#define OHBNABLHELN_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x143DCFA0)
#define OHBNABLHELN_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x143DCC30)
#define OHBNABLHELN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x143DCB60)
#define OHBNABLHELN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x143DCB70)
#define OHBNABLHELN_JEKIBMGGAFH_OFFSET UNITYSDK_OFFSET(0x143DCDC0)
#define OHBNABLHELN_NJPLEPNPIHB_OFFSET UNITYSDK_OFFSET(0x143DCDD0)
#define OHBNABLHELN__CTOR_OFFSET UNITYSDK_OFFSET(0x143DCDB0)

inline static constexpr unsigned int OHBNABLHELN_TypeDefinitionIndex = 74794;

class OHBNABLHELN : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIZenkovRoleSkillWidgetController* _LNHHNIKJDCP_k__BackingField; // 0x28
	::OHBNABLHELN_GPFGKCFPOEL* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBNABLHELN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBNABLHELN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OHBNABLHELN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBNABLHELN_EBKNDCDKOGD_OFFSET))(this);
	}

	::MoleMole::UIZenkovRoleSkillWidgetController* JEKIBMGGAFH()
	{
		return ((::MoleMole::UIZenkovRoleSkillWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBNABLHELN_JEKIBMGGAFH_OFFSET))(this);
	}

	::System::Void NJPLEPNPIHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBNABLHELN_NJPLEPNPIHB_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBNABLHELN_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void AHEHGPGLFCB(::MoleMole::UIZenkovRoleSkillWidgetController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovRoleSkillWidgetController*))((::PBYTE)hIl2Cpp + OHBNABLHELN_AHEHGPGLFCB_OFFSET))(this, HNKPIJBBEMN);
	}
};
