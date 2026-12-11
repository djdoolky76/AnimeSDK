#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AC2FCAAC4A134200.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class ActorStandby; }

#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA064830)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS11_0__DOUNEQUIPIFNEEDED_B__0_OFFSET UNITYSDK_OFFSET(0xA064C40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ActorStandby___c__DisplayClass11_0_TypeDefinitionIndex = 2458;

	class ActorStandby___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::ActorStandby* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoUnequipIfNeeded_b__0(::AC2FCAAC4A134200 FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___C__DISPLAYCLASS11_0__DOUNEQUIPIFNEEDED_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
