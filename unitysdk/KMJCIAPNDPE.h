#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EICKEBBMHOP.h"

namespace MoleMole { class UIGeneralTutorialTipsRowWidgetController; }
namespace System { class String; }

#define KMJCIAPNDPE_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x1A6EDEA0)
#define KMJCIAPNDPE_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1A6ED8F0)
#define KMJCIAPNDPE_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1A6ED8C0)
#define KMJCIAPNDPE_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x1A6EDD20)
#define KMJCIAPNDPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6ED8D0)

inline static constexpr unsigned int KMJCIAPNDPE_TypeDefinitionIndex = 46860;

class KMJCIAPNDPE : public ::EICKEBBMHOP
{
public:
	::System::String* PKNNHLGFCNJ; // 0x30
	::MoleMole::UIGeneralTutorialTipsRowWidgetController* IMAOBPOBLCJ; // 0x38

	::System::Void _ctor(::System::String* AGKLFNLOCHN, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KMJCIAPNDPE__CTOR_OFFSET))(this, AGKLFNLOCHN, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJCIAPNDPE_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJCIAPNDPE_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJCIAPNDPE_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJCIAPNDPE_CONMCFLKPEK_OFFSET))(this);
	}
};
