#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EICKEBBMHOP.h"

class BNEMDCMPICB;
namespace MoleMole { class UIGeneralAchievementTipsRowWidgetController; }

#define IHOFLDNINIK_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x1A13BAF0)
#define IHOFLDNINIK_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1A13B4C0)
#define IHOFLDNINIK_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1A13B490)
#define IHOFLDNINIK_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x1A13B910)
#define IHOFLDNINIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A13B4A0)

inline static constexpr unsigned int IHOFLDNINIK_TypeDefinitionIndex = 59461;

class IHOFLDNINIK : public ::EICKEBBMHOP
{
public:
	::MoleMole::UIGeneralAchievementTipsRowWidgetController* IMAOBPOBLCJ; // 0x30
	::BNEMDCMPICB* BMGHOAPOMMH; // 0x38

	::System::Void _ctor(::BNEMDCMPICB* PHHDCIKMJBO, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::BNEMDCMPICB*, ::System::Boolean))((::PBYTE)hIl2Cpp + IHOFLDNINIK__CTOR_OFFSET))(this, PHHDCIKMJBO, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOFLDNINIK_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOFLDNINIK_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOFLDNINIK_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOFLDNINIK_CONMCFLKPEK_OFFSET))(this);
	}
};
