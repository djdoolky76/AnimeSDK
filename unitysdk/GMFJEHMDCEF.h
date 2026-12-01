#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEJHHADIFAP.h"

class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIActivitySkinRewardV2WidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace UnityEngine { class Transform; }

#define GMFJEHMDCEF_DIFHGAECIMH_OFFSET UNITYSDK_OFFSET(0x14600BB0)
#define GMFJEHMDCEF_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x14600980)
#define GMFJEHMDCEF_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x14600D90)
#define GMFJEHMDCEF_NLBHMGFCMEP_OFFSET UNITYSDK_OFFSET(0x14600B30)
#define GMFJEHMDCEF__CTOR_OFFSET UNITYSDK_OFFSET(0x14600BA0)

inline static constexpr unsigned int GMFJEHMDCEF_TypeDefinitionIndex = 62289;

class GMFJEHMDCEF : public ::JEJHHADIFAP
{
public:
	::MMGGNNFCDJG* JPODPJDKNFJ; // 0x38
	::UnityEngine::Transform* MMJJHGLLJFL; // 0x40
	::MoleMole::UIActivitySkinRewardV2WidgetController* EICOCOOHBHN; // 0x48
	::MoleMole::UIActivityGuideInfoWidgetController* JFMCNFKNHIM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFJEHMDCEF__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + GMFJEHMDCEF_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void DIFHGAECIMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFJEHMDCEF_DIFHGAECIMH_OFFSET))(this);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + GMFJEHMDCEF_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void NLBHMGFCMEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFJEHMDCEF_NLBHMGFCMEP_OFFSET))(this);
	}
};
