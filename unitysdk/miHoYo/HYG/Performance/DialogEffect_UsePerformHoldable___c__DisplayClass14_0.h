#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/AC2FCAAC4A134200.h"

namespace miHoYo::HYG::Performance { class DialogEffect_UsePerformHoldable; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB51F2B0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS14_0__EXECUTE_B__0_OFFSET UNITYSDK_OFFSET(0xB51F710)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_UsePerformHoldable___c__DisplayClass14_0_TypeDefinitionIndex = 7785;

	class DialogEffect_UsePerformHoldable___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::DialogEffect_UsePerformHoldable* __4__this; // 0x10
		::miHoYo::HYG::Entities::Entity actor; // 0x18
		::System::Boolean useStarted; // 0x28
		::System::Boolean scopeEnded; // 0x29
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::GameplayTags::GameplayTag useEventTag; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__0(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS14_0__EXECUTE_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
