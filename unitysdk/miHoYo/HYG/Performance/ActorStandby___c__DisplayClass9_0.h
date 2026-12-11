#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class ActorStandby; }

#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA064840)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS9_0__PROCESSSINGLEACTOR_B__0_OFFSET UNITYSDK_OFFSET(0xA064D30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ActorStandby___c__DisplayClass9_0_TypeDefinitionIndex = 2459;

	class ActorStandby___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::ActorStandby* __4__this; // 0x18
		::miHoYo::HYG::Entities::Entity actor; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _ProcessSingleActor_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS9_0__PROCESSSINGLEACTOR_B__0_OFFSET))(this);
		}
	};
}
