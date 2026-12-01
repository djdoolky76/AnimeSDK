#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class PKONNLCKFBD_NJCEABPPPEN;
namespace MoleMole { class UIInLevelSkillButtonZiplineChangeChildWindowController; }
namespace MoleMole { class UIInLevelSkillButtonZiplineTurnBackChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define PKONNLCKFBD_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14A98B20)
#define PKONNLCKFBD_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x14A98FA0)
#define PKONNLCKFBD_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14A98B30)
#define PKONNLCKFBD_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x14A98BF0)
#define PKONNLCKFBD__CTOR_OFFSET UNITYSDK_OFFSET(0x14A98F90)

inline static constexpr unsigned int PKONNLCKFBD_TypeDefinitionIndex = 50490;

class PKONNLCKFBD : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIInLevelSkillButtonZiplineTurnBackChildWindowController* FMKONECGLPM; // 0x28
	::MoleMole::UIInLevelSkillButtonZiplineChangeChildWindowController* DABPEFLKFGK; // 0x30
	::PKONNLCKFBD_NJCEABPPPEN* LKGMICFJBBJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONNLCKFBD__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONNLCKFBD_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + PKONNLCKFBD_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONNLCKFBD_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONNLCKFBD_IHPLGNGJGIC_OFFSET))(this);
	}
};
