#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EICKEBBMHOP.h"

class GBAKCPPOCKF;
namespace MoleMole { class UIGeneralTutorialTipsRowWidgetController; }

#define KLGMAGBAGFB_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x14AED410)
#define KLGMAGBAGFB_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x14AED020)
#define KLGMAGBAGFB_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x14AECF00)
#define KLGMAGBAGFB_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x14AED3B0)
#define KLGMAGBAGFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14AECF10)

inline static constexpr unsigned int KLGMAGBAGFB_TypeDefinitionIndex = 91821;

class KLGMAGBAGFB : public ::EICKEBBMHOP
{
public:
	::MoleMole::UIGeneralTutorialTipsRowWidgetController* ACOHBCEAKOG; // 0x30
	::GBAKCPPOCKF* PELIOHADFFF; // 0x38

	::System::Void _ctor(::GBAKCPPOCKF* PHHDCIKMJBO, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::GBAKCPPOCKF*, ::System::Boolean))((::PBYTE)hIl2Cpp + KLGMAGBAGFB__CTOR_OFFSET))(this, PHHDCIKMJBO, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGMAGBAGFB_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGMAGBAGFB_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGMAGBAGFB_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGMAGBAGFB_CONMCFLKPEK_OFFSET))(this);
	}
};
