#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class PKEEIODKHMO_BDELLIEAKLK;
namespace MoleMole { class UIWindowController; }
namespace MoleMole { class UIZenkovRecovernProgressWidgetController; }

#define PKEEIODKHMO_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14C9C590)
#define PKEEIODKHMO_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x14C9C230)
#define PKEEIODKHMO_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14C9C160)
#define PKEEIODKHMO_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14C9C170)
#define PKEEIODKHMO_OGKIMLMIJJN_OFFSET UNITYSDK_OFFSET(0x14C9C3C0)
#define PKEEIODKHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C9C3B0)

inline static constexpr unsigned int PKEEIODKHMO_TypeDefinitionIndex = 81680;

class PKEEIODKHMO : public ::KEACHLDMFGH
{
public:
	::PKEEIODKHMO_BDELLIEAKLK* LKGMICFJBBJ; // 0x28
	::MoleMole::UIZenkovRecovernProgressWidgetController* CDEPILHEICP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEEIODKHMO__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEEIODKHMO_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + PKEEIODKHMO_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEEIODKHMO_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void OGKIMLMIJJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEEIODKHMO_OGKIMLMIJJN_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEEIODKHMO_DGOPHPDMBAJ_OFFSET))(this);
	}
};
