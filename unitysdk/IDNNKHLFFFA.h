#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

class KEJOBOKNMIB;
class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityCompRowTaskListWidgetController; }
namespace MoleMole { class UIActivityCompTaskList2WidgetController; }
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralConsoleExistNormalBtnWidgetController; }

#define IDNNKHLFFFA_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x18DEB8B0)
#define IDNNKHLFFFA_EOIPMNEDOHI_OFFSET UNITYSDK_OFFSET(0x18DEBEA0)
#define IDNNKHLFFFA_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x18DEBE10)
#define IDNNKHLFFFA_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x18DEB7B0)
#define IDNNKHLFFFA_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x18DEBF60)
#define IDNNKHLFFFA_NOGFIBAKANA_OFFSET UNITYSDK_OFFSET(0x18DEBA00)
#define IDNNKHLFFFA__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEBE00)

inline static constexpr unsigned int IDNNKHLFFFA_TypeDefinitionIndex = 45844;

class IDNNKHLFFFA : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIActivityCompRowTaskListWidgetController* DGGBIKGDJBC; // 0x30
	::KEJOBOKNMIB* KLEFMIMNIEH; // 0x38
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x40
	::MoleMole::UIActivityCompTaskList2WidgetController* OFAJMDBCJGJ; // 0x48
	::MoleMole::UIGeneralConsoleExistNormalBtnWidgetController* JICIOOALMDL; // 0x50
	::MoleMole::UIActivityCompRowTaskListWidgetController* HKDOFCJNFDH; // 0x58
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNNKHLFFFA__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IDNNKHLFFFA_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IDNNKHLFFFA_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IDNNKHLFFFA_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NOGFIBAKANA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNNKHLFFFA_NOGFIBAKANA_OFFSET))(this);
	}

	::System::Void EOIPMNEDOHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNNKHLFFFA_EOIPMNEDOHI_OFFSET))(this);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IDNNKHLFFFA_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
