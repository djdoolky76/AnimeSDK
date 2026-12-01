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

#define AIKIHOPBAAD_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x18D8CEE0)
#define AIKIHOPBAAD_EOIPMNEDOHI_OFFSET UNITYSDK_OFFSET(0x18D8D3D0)
#define AIKIHOPBAAD_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x18D8D5A0)
#define AIKIHOPBAAD_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x18D8CDE0)
#define AIKIHOPBAAD_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x18D8D630)
#define AIKIHOPBAAD_NOGFIBAKANA_OFFSET UNITYSDK_OFFSET(0x18D8D030)
#define AIKIHOPBAAD__CTOR_OFFSET UNITYSDK_OFFSET(0x18D8D3C0)

inline static constexpr unsigned int AIKIHOPBAAD_TypeDefinitionIndex = 74910;

class AIKIHOPBAAD : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIActivityCompRowTaskListWidgetController* DGGBIKGDJBC; // 0x30
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x38
	::MoleMole::UIActivityCompRowTaskListWidgetController* FGJHBAEMCKO; // 0x40
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x48
	::MoleMole::UIActivityCompTaskList2WidgetController* OFAJMDBCJGJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKIHOPBAAD__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + AIKIHOPBAAD_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + AIKIHOPBAAD_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void EOIPMNEDOHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKIHOPBAAD_EOIPMNEDOHI_OFFSET))(this);
	}

	::System::Void NOGFIBAKANA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKIHOPBAAD_NOGFIBAKANA_OFFSET))(this);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + AIKIHOPBAAD_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + AIKIHOPBAAD_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
