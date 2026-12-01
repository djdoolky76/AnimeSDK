#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class HNJBMJDODJN_HBEACHDBIIE;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelBangkovItemSkillButtonWidgetController; }
namespace MoleMole { class UIWindowController; }

#define HNJBMJDODJN_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x188DB580)
#define HNJBMJDODJN_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x188DB3F0)
#define HNJBMJDODJN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x188DB250)
#define HNJBMJDODJN_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x188DB610)
#define HNJBMJDODJN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x188DB260)
#define HNJBMJDODJN_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x188DB320)
#define HNJBMJDODJN__CTOR_OFFSET UNITYSDK_OFFSET(0x188DB570)

inline static constexpr unsigned int HNJBMJDODJN_TypeDefinitionIndex = 74618;

class HNJBMJDODJN : public ::KEACHLDMFGH
{
public:
	::HNJBMJDODJN_HBEACHDBIIE* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelBangkovItemSkillButtonWidgetController* MEMEEFMCEFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJBMJDODJN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJBMJDODJN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HNJBMJDODJN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJBMJDODJN_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJBMJDODJN_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJBMJDODJN_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJBMJDODJN_IHPLGNGJGIC_OFFSET))(this);
	}
};
