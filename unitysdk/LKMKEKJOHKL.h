#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIActivitySkinRewardWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace UnityEngine { class Transform; }

#define LKMKEKJOHKL_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x13602CB0)
#define LKMKEKJOHKL_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x13602FC0)
#define LKMKEKJOHKL_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x136028B0)
#define LKMKEKJOHKL_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x13603050)
#define LKMKEKJOHKL_LGIIBNALFKC_OFFSET UNITYSDK_OFFSET(0x13602D30)
#define LKMKEKJOHKL__CTOR_OFFSET UNITYSDK_OFFSET(0x13602FB0)

inline static constexpr unsigned int LKMKEKJOHKL_TypeDefinitionIndex = 74980;

class LKMKEKJOHKL : public ::MIIGDMOJDLB
{
public:
	::UnityEngine::Transform* EKBIOHFJNNO; // 0x30
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x38
	::MoleMole::UIActivitySkinRewardWidgetController* FPMLNPJOOHM; // 0x40
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMKEKJOHKL__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + LKMKEKJOHKL_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + LKMKEKJOHKL_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void LGIIBNALFKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMKEKJOHKL_LGIIBNALFKC_OFFSET))(this);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + LKMKEKJOHKL_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + LKMKEKJOHKL_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
