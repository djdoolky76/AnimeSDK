#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_FINISHSTAREXPRESSORDER___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x86267C0)
#define MIHOYO_HYG_PERFORMANCE_FINISHSTAREXPRESSORDER___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x8626850)
#define MIHOYO_HYG_PERFORMANCE_FINISHSTAREXPRESSORDER___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0x8626880)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int FinishStarExpressOrder___c__DisplayClass1_0_TypeDefinitionIndex = 207;

	class FinishStarExpressOrder___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action* __9__0; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::Action* __9__1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHSTAREXPRESSORDER___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHSTAREXPRESSORDER___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHSTAREXPRESSORDER___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
