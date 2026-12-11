#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS14_1__CTOR_OFFSET UNITYSDK_OFFSET(0xB51F2C0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS14_1__EXECUTE_B__1_OFFSET UNITYSDK_OFFSET(0xB51F870)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_UsePerformHoldable___c__DisplayClass14_1_TypeDefinitionIndex = 7786;

	class DialogEffect_UsePerformHoldable___c__DisplayClass14_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::UInt64 actorGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS14_1__CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS14_1__EXECUTE_B__1_OFFSET))(this);
		}
	};
}
