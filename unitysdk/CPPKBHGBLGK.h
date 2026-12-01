#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EICKEBBMHOP.h"

namespace MoleMole { class UIGeneralTutorialTipsRowWidgetController; }
namespace System { class String; }

#define CPPKBHGBLGK_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x192DAFC0)
#define CPPKBHGBLGK_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x192DAA10)
#define CPPKBHGBLGK_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x192DA9E0)
#define CPPKBHGBLGK_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x192DAE40)
#define CPPKBHGBLGK__CTOR_OFFSET UNITYSDK_OFFSET(0x192DA9F0)

inline static constexpr unsigned int CPPKBHGBLGK_TypeDefinitionIndex = 84806;

class CPPKBHGBLGK : public ::EICKEBBMHOP
{
public:
	::System::String* PKNNHLGFCNJ; // 0x30
	::MoleMole::UIGeneralTutorialTipsRowWidgetController* IMAOBPOBLCJ; // 0x38

	::System::Void _ctor(::System::String* AGKLFNLOCHN, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CPPKBHGBLGK__CTOR_OFFSET))(this, AGKLFNLOCHN, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPKBHGBLGK_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPKBHGBLGK_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPKBHGBLGK_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPKBHGBLGK_CONMCFLKPEK_OFFSET))(this);
	}
};
