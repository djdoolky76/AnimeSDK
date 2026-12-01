#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EICKEBBMHOP.h"

namespace MoleMole { class UIGeneralTutorialTipsRowWidgetController; }

#define JMAMLDHLHAL_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x15B32360)
#define JMAMLDHLHAL_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15B31CC0)
#define JMAMLDHLHAL_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x15B31C90)
#define JMAMLDHLHAL_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x15B321E0)
#define JMAMLDHLHAL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B31CA0)

inline static constexpr unsigned int JMAMLDHLHAL_TypeDefinitionIndex = 45981;

class JMAMLDHLHAL : public ::EICKEBBMHOP
{
public:
	::MoleMole::UIGeneralTutorialTipsRowWidgetController* IMAOBPOBLCJ; // 0x30
	::System::Int32 LKMPKJADCLO; // 0x38

	::System::Void _ctor(::System::Int32 DJMICMHGKHP, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JMAMLDHLHAL__CTOR_OFFSET))(this, DJMICMHGKHP, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAMLDHLHAL_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAMLDHLHAL_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAMLDHLHAL_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAMLDHLHAL_CONMCFLKPEK_OFFSET))(this);
	}
};
