#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class ECCFNIBJPGI_AFNDAMEMLGF;
class NLFLCAGHPBI;
namespace MoleMole { class UIUrbanMapEyePanelWidgetController; }
namespace MoleMole { class UIWindowController; }

#define ECCFNIBJPGI_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x17CCBAB0)
#define ECCFNIBJPGI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x17CCB920)
#define ECCFNIBJPGI_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17CCB850)
#define ECCFNIBJPGI_IILKOAMALJA_OFFSET UNITYSDK_OFFSET(0x17CCBB40)
#define ECCFNIBJPGI_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17CCB860)
#define ECCFNIBJPGI__CTOR_OFFSET UNITYSDK_OFFSET(0x17CCBAA0)

inline static constexpr unsigned int ECCFNIBJPGI_TypeDefinitionIndex = 69531;

class ECCFNIBJPGI : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIUrbanMapEyePanelWidgetController* JOCMCHPMPPI; // 0x28
	::ECCFNIBJPGI_AFNDAMEMLGF* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFNIBJPGI__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFNIBJPGI_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + ECCFNIBJPGI_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFNIBJPGI_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFNIBJPGI_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IILKOAMALJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFNIBJPGI_IILKOAMALJA_OFFSET))(this);
	}
};
