#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayerClearResult.h"

#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS9_1__CTOR_OFFSET UNITYSDK_OFFSET(0xA064850)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS9_1__PROCESSSINGLEACTOR_B__1_OFFSET UNITYSDK_OFFSET(0xA064DC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ActorStandby___c__DisplayClass9_1_TypeDefinitionIndex = 2460;

	class ActorStandby___c__DisplayClass9_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int32 timerId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS9_1__CTOR_OFFSET))(this);
		}

		::System::Void _ProcessSingleActor_b__1(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS9_1__PROCESSSINGLEACTOR_B__1_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
