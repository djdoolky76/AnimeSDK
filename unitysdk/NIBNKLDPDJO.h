#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

class FEJKBKIDLEA;
class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivityDifficultCompWidgetController; }
namespace MoleMole { class UIActivityGuideInfoWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace UnityEngine { class Transform; }

#define NIBNKLDPDJO_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x12017900)
#define NIBNKLDPDJO_CAPKFDCNMMD_OFFSET UNITYSDK_OFFSET(0x120176E0)
#define NIBNKLDPDJO_EPEACHBJBDO_OFFSET UNITYSDK_OFFSET(0x12017BF0)
#define NIBNKLDPDJO_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x12017AC0)
#define NIBNKLDPDJO_HPGKACHIDJD_OFFSET UNITYSDK_OFFSET(0x120174E0)
#define NIBNKLDPDJO_JDMFIPFNKNJ_OFFSET UNITYSDK_OFFSET(0x12017B50)
#define NIBNKLDPDJO_KKOCDOHJEOO_OFFSET UNITYSDK_OFFSET(0x12017A30)
#define NIBNKLDPDJO__CTOR_OFFSET UNITYSDK_OFFSET(0x12017AB0)

inline static constexpr unsigned int NIBNKLDPDJO_TypeDefinitionIndex = 69330;

class NIBNKLDPDJO : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIActivityGuideInfoWidgetController* HCGFDNGDGAF; // 0x30
	::UnityEngine::Transform* KGFPHOPGEKC; // 0x38
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x40
	::FEJKBKIDLEA* NCKJLCMJAFD; // 0x48
	::MoleMole::UIActivityDifficultCompWidgetController* DHALOLEHDMC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBNKLDPDJO__CTOR_OFFSET))(this);
	}

	::System::Void HPGKACHIDJD(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + NIBNKLDPDJO_HPGKACHIDJD_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + NIBNKLDPDJO_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void KKOCDOHJEOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBNKLDPDJO_KKOCDOHJEOO_OFFSET))(this);
	}

	::System::Void CAPKFDCNMMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBNKLDPDJO_CAPKFDCNMMD_OFFSET))(this);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + NIBNKLDPDJO_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JDMFIPFNKNJ(::MoleMole::UIBaseController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI, ::MoleMole::UIControllerContextBase* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + NIBNKLDPDJO_JDMFIPFNKNJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void EPEACHBJBDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBNKLDPDJO_EPEACHBJBDO_OFFSET))(this);
	}
};
