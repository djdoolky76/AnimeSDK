#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class PlayNpcHouseOrderStageScore; }

#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8E8D0)
#define MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x8B8EA60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayNpcHouseOrderStageScore___c__DisplayClass3_0_TypeDefinitionIndex = 20663;

	class PlayNpcHouseOrderStageScore___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::PlayNpcHouseOrderStageScore* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYNPCHOUSEORDERSTAGESCORE___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
