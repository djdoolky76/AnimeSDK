#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG;
class GCCAGBPGEMG_FGEMKCMEPHO;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapRightStreetInfoController_Collect; }
namespace MoleMole { class UIUrbanMapRightStreetInfoController_Quest; }

#define GCCAGBPGEMG_OECEBEFAIGC_DPJMDIEOPFK_OFFSET UNITYSDK_OFFSET(0x15D0E760)
#define GCCAGBPGEMG_OECEBEFAIGC_FCLEOGOFDFL_OFFSET UNITYSDK_OFFSET(0x15D0DE30)
#define GCCAGBPGEMG_OECEBEFAIGC_LANPMMMKLFG_OFFSET UNITYSDK_OFFSET(0x15D0E260)
#define GCCAGBPGEMG_OECEBEFAIGC_NCJIGCBNDEP_OFFSET UNITYSDK_OFFSET(0x15D0D930)
#define GCCAGBPGEMG_OECEBEFAIGC_ONAJIIPLLNE_OFFSET UNITYSDK_OFFSET(0x15D0DFF0)
#define GCCAGBPGEMG_OECEBEFAIGC_PMABPDMOMHM_OFFSET UNITYSDK_OFFSET(0x15D0E920)
#define GCCAGBPGEMG_OECEBEFAIGC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0D920)

inline static constexpr unsigned int GCCAGBPGEMG_OECEBEFAIGC_TypeDefinitionIndex = 81396;

class GCCAGBPGEMG_OECEBEFAIGC : public ::System::Object
{
public:
	::GCCAGBPGEMG_FGEMKCMEPHO* HOKHFLNCJHK; // 0x10
	::GCCAGBPGEMG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OECEBEFAIGC__CTOR_OFFSET))(this);
	}

	::System::Void NCJIGCBNDEP(::MoleMole::UIUrbanMapRightStreetInfoController_Collect* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightStreetInfoController_Collect*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OECEBEFAIGC_NCJIGCBNDEP_OFFSET))(this, KALKEPJLGIN);
	}

	::MoleMole::UIControllerContextBase* FCLEOGOFDFL()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OECEBEFAIGC_FCLEOGOFDFL_OFFSET))(this);
	}

	::System::Void ONAJIIPLLNE(::MoleMole::UIUrbanMapRightStreetInfoController_Quest* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightStreetInfoController_Quest*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OECEBEFAIGC_ONAJIIPLLNE_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void LANPMMMKLFG(::MoleMole::UIUrbanMapRightStreetInfoController_Quest* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightStreetInfoController_Quest*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OECEBEFAIGC_LANPMMMKLFG_OFFSET))(this, KALKEPJLGIN);
	}

	::MoleMole::UIControllerContextBase* DPJMDIEOPFK()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OECEBEFAIGC_DPJMDIEOPFK_OFFSET))(this);
	}

	::System::Void PMABPDMOMHM(::MoleMole::UIUrbanMapRightStreetInfoController_Collect* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightStreetInfoController_Collect*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OECEBEFAIGC_PMABPDMOMHM_OFFSET))(this, KALKEPJLGIN);
	}
};
