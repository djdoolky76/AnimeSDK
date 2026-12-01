#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BCJLFNGGDEF;
class HDDHOEFIJLL_LGOBBDDKLLJ;
class NLFLCAGHPBI;
namespace MoleMole { class UIEmojiTipRouletteWidgetControllerV2; }
namespace MoleMole { class UIInLevelEmoticonsTipWidgetController; }
namespace MoleMole { class UIWindowController; }

#define HDDHOEFIJLL_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1302D970)
#define HDDHOEFIJLL_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x1302DD40)
#define HDDHOEFIJLL_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1302D980)
#define HDDHOEFIJLL_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x1302DA40)
#define HDDHOEFIJLL_LLIPHKBOFJJ_OFFSET UNITYSDK_OFFSET(0x1302DBC0)
#define HDDHOEFIJLL_PBCCMCGAGOK_OFFSET UNITYSDK_OFFSET(0x1302DC20)
#define HDDHOEFIJLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1302DBB0)

inline static constexpr unsigned int HDDHOEFIJLL_TypeDefinitionIndex = 46926;

class HDDHOEFIJLL : public ::KEACHLDMFGH
{
public:
	::HDDHOEFIJLL_LGOBBDDKLLJ* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelEmoticonsTipWidgetController* IIOHCNCAJKG; // 0x30
	::MoleMole::UIEmojiTipRouletteWidgetControllerV2* JPJCHJBBHKM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDHOEFIJLL__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDHOEFIJLL_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HDDHOEFIJLL_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDHOEFIJLL_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Boolean LLIPHKBOFJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDHOEFIJLL_LLIPHKBOFJJ_OFFSET))(this);
	}

	::BCJLFNGGDEF* PBCCMCGAGOK()
	{
		return ((::BCJLFNGGDEF*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDHOEFIJLL_PBCCMCGAGOK_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDHOEFIJLL_IHPLGNGJGIC_OFFSET))(this);
	}
};
