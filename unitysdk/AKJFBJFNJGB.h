#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityCompRowTaskListWidgetController; }
namespace MoleMole { class UIActivityCompTaskList2WidgetController; }
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }

#define AKJFBJFNJGB_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x13823880)
#define AKJFBJFNJGB_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x13824D30)
#define AKJFBJFNJGB_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x13823780)
#define AKJFBJFNJGB_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x13824C90)
#define AKJFBJFNJGB_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x13824020)
#define AKJFBJFNJGB_NOGFIBAKANA_OFFSET UNITYSDK_OFFSET(0x138239D0)
#define AKJFBJFNJGB_PPCKHDODINB_OFFSET UNITYSDK_OFFSET(0x13824DC0)
#define AKJFBJFNJGB__CTOR_OFFSET UNITYSDK_OFFSET(0x13824010)

inline static constexpr unsigned int AKJFBJFNJGB_TypeDefinitionIndex = 39527;

class AKJFBJFNJGB : public ::MIIGDMOJDLB
{
public:
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x30
	::MoleMole::UIActivityCompRowTaskListWidgetController* NJDHPPIMNAF; // 0x38
	::MoleMole::UIActivityCompTaskList2WidgetController* OFAJMDBCJGJ; // 0x40
	::MoleMole::UIActivityCompRowTaskListWidgetController* IIKLFCLEMBG; // 0x48
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x50
	::MoleMole::UIActivityCompRowTaskListWidgetController* DKFGMGDEGFA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFBJFNJGB__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + AKJFBJFNJGB_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + AKJFBJFNJGB_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void NOGFIBAKANA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFBJFNJGB_NOGFIBAKANA_OFFSET))(this);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + AKJFBJFNJGB_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + AKJFBJFNJGB_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PPCKHDODINB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFBJFNJGB_PPCKHDODINB_OFFSET))(this);
	}

	::System::Void KIEMPAOPOEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFBJFNJGB_KIEMPAOPOEL_OFFSET))(this);
	}
};
