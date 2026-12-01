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

#define IILOLKFACGB_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x14BE0710)
#define IILOLKFACGB_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x14BE0DE0)
#define IILOLKFACGB_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x14BE0610)
#define IILOLKFACGB_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x14BE0E70)
#define IILOLKFACGB_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x14BE0C80)
#define IILOLKFACGB_NOGFIBAKANA_OFFSET UNITYSDK_OFFSET(0x14BE0860)
#define IILOLKFACGB__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE0C70)

inline static constexpr unsigned int IILOLKFACGB_TypeDefinitionIndex = 65332;

class IILOLKFACGB : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIActivityCompTaskList2WidgetController* OFAJMDBCJGJ; // 0x30
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x38
	::MoleMole::UIActivityCompRowTaskListWidgetController* DKFGMGDEGFA; // 0x40
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILOLKFACGB__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IILOLKFACGB_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IILOLKFACGB_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void KIEMPAOPOEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILOLKFACGB_KIEMPAOPOEL_OFFSET))(this);
	}

	::System::Void NOGFIBAKANA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILOLKFACGB_NOGFIBAKANA_OFFSET))(this);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IILOLKFACGB_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IILOLKFACGB_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
