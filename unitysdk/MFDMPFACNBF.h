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

#define MFDMPFACNBF_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x131EFE00)
#define MFDMPFACNBF_EOIPMNEDOHI_OFFSET UNITYSDK_OFFSET(0x131F02D0)
#define MFDMPFACNBF_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x131F04B0)
#define MFDMPFACNBF_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x131EFD00)
#define MFDMPFACNBF_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x131F0410)
#define MFDMPFACNBF_NOGFIBAKANA_OFFSET UNITYSDK_OFFSET(0x131EFF50)
#define MFDMPFACNBF__CTOR_OFFSET UNITYSDK_OFFSET(0x131F02C0)

inline static constexpr unsigned int MFDMPFACNBF_TypeDefinitionIndex = 57134;

class MFDMPFACNBF : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIActivityCompTaskList2WidgetController* OFAJMDBCJGJ; // 0x30
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x38
	::MoleMole::UIActivityCompRowTaskListWidgetController* DGGBIKGDJBC; // 0x40
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDMPFACNBF__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MFDMPFACNBF_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MFDMPFACNBF_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void EOIPMNEDOHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDMPFACNBF_EOIPMNEDOHI_OFFSET))(this);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MFDMPFACNBF_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void NOGFIBAKANA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDMPFACNBF_NOGFIBAKANA_OFFSET))(this);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MFDMPFACNBF_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}
};
