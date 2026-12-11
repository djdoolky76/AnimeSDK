#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayerClearResult.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class ActorStandby; }

#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA064B10)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS10_0__DORESETPOSTUREIFNEEDED_B__0_OFFSET UNITYSDK_OFFSET(0xA064B20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ActorStandby___c__DisplayClass10_0_TypeDefinitionIndex = 2457;

	class ActorStandby___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::ActorStandby* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::miHoYo::HYG::Entities::Entity actor; // 0x20
		::System::Int32 timerId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoResetPostureIfNeeded_b__0(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS10_0__DORESETPOSTUREIFNEEDED_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
