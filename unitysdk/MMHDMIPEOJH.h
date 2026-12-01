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

#define MMHDMIPEOJH_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x132EC5A0)
#define MMHDMIPEOJH_EOIPMNEDOHI_OFFSET UNITYSDK_OFFSET(0x132ECC30)
#define MMHDMIPEOJH_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x132ECBA0)
#define MMHDMIPEOJH_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x132EC4A0)
#define MMHDMIPEOJH_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x132ECB00)
#define MMHDMIPEOJH_NOGFIBAKANA_OFFSET UNITYSDK_OFFSET(0x132EC6F0)
#define MMHDMIPEOJH__CTOR_OFFSET UNITYSDK_OFFSET(0x132ECAF0)

inline static constexpr unsigned int MMHDMIPEOJH_TypeDefinitionIndex = 74982;

class MMHDMIPEOJH : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIActivityCompRowTaskListWidgetController* DGGBIKGDJBC; // 0x30
	::MoleMole::UIActivityCompTaskList2WidgetController* OFAJMDBCJGJ; // 0x38
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x40
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHDMIPEOJH__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MMHDMIPEOJH_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MMHDMIPEOJH_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MMHDMIPEOJH_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MMHDMIPEOJH_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EOIPMNEDOHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHDMIPEOJH_EOIPMNEDOHI_OFFSET))(this);
	}

	::System::Void NOGFIBAKANA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHDMIPEOJH_NOGFIBAKANA_OFFSET))(this);
	}
};
