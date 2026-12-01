#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class InLevelMonsterBarrierWidgetControllerBase; }

#define MOLEMOLE_INLEVELMONSTERBARRIERWIDGETCONTROLLERBASE___C__DISPLAYCLASS51_1__CTOR_OFFSET UNITYSDK_OFFSET(0x15302030)
#define MOLEMOLE_INLEVELMONSTERBARRIERWIDGETCONTROLLERBASE___C__DISPLAYCLASS51_1__UPDATEHPSHIELD_B__3_OFFSET UNITYSDK_OFFSET(0x15302040)

namespace MoleMole
{
	inline static constexpr unsigned int InLevelMonsterBarrierWidgetControllerBase___c__DisplayClass51_1_TypeDefinitionIndex = 60104;

	template <typename T>
	class InLevelMonsterBarrierWidgetControllerBase___c__DisplayClass51_1 : public ::System::Object
	{
	public:
		::MoleMole::InLevelMonsterBarrierWidgetControllerBase* __4__this; // 0x10
		::System::Int32 capturedGen; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELMONSTERBARRIERWIDGETCONTROLLERBASE___C__DISPLAYCLASS51_1__CTOR_OFFSET))(this);
		}

		::System::Void _UpdateHpShield_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELMONSTERBARRIERWIDGETCONTROLLERBASE___C__DISPLAYCLASS51_1__UPDATEHPSHIELD_B__3_OFFSET))(this);
		}
	};
}
