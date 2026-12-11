#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS182_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC5620D0)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS182_0__PRECHECKBLUEPRINTCALCULATE_B__0_OFFSET UNITYSDK_OFFSET(0xC5620E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass182_0_TypeDefinitionIndex = 13175;

	class BlueprintModule___c__DisplayClass182_0 : public ::System::Object
	{
	public:
		::System::Threading::Tasks::TaskCompletionSource_1<::System::ValueTuple_2<::System::Boolean, ::System::UInt64>>* deferred; // 0x10
		::System::UInt64 guid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS182_0__CTOR_OFFSET))(this);
		}

		::System::Void _PrecheckBlueprintCalculate_b__0(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS182_0__PRECHECKBLUEPRINTCALCULATE_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
