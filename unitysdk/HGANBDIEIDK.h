#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

class ELCBGDCDIKA;
class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralConsoleExistGoBtnWidgetController; }

#define HGANBDIEIDK_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x15FFFD90)
#define HGANBDIEIDK_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x16000440)
#define HGANBDIEIDK_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x15FFFC80)
#define HGANBDIEIDK_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x160004D0)
#define HGANBDIEIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x16000430)

inline static constexpr unsigned int HGANBDIEIDK_TypeDefinitionIndex = 94373;

class HGANBDIEIDK : public ::MIIGDMOJDLB
{
public:
	::ELCBGDCDIKA* BPMBCEHJKOE; // 0x30
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x38
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x40
	::MoleMole::UIGeneralConsoleExistGoBtnWidgetController* NIGHGJKGOCB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGANBDIEIDK__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HGANBDIEIDK_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HGANBDIEIDK_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HGANBDIEIDK_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HGANBDIEIDK_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
