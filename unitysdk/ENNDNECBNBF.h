#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIZenkovItemInfoWidgetController; }

#define ENNDNECBNBF_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x171A2780)
#define ENNDNECBNBF_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x171A26B0)
#define ENNDNECBNBF_CIEPJBDOBAB_OFFSET UNITYSDK_OFFSET(0x171A28A0)
#define ENNDNECBNBF_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x171A26F0)
#define ENNDNECBNBF_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x171A2810)
#define ENNDNECBNBF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x171A2660)
#define ENNDNECBNBF__CTOR_OFFSET UNITYSDK_OFFSET(0x171A2730)

inline static constexpr unsigned int ENNDNECBNBF_TypeDefinitionIndex = 86089;

class ENNDNECBNBF : public ::DPIOKDHLOJJ
{
public:
	::MoleMole::UIZenkovItemInfoWidgetController* DEDJDAFFOJN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNDNECBNBF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + ENNDNECBNBF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNDNECBNBF_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNDNECBNBF_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNDNECBNBF_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNDNECBNBF_NPMKKNOLEGM_OFFSET))(this);
	}

	::MoleMole::UIZenkovItemInfoWidgetController* CIEPJBDOBAB()
	{
		return ((::MoleMole::UIZenkovItemInfoWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNDNECBNBF_CIEPJBDOBAB_OFFSET))(this);
	}
};
