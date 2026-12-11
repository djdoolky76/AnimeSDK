#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class TriggerTutorial; }

#define MIHOYO_HYG_PERFORMANCE_TRIGGERTUTORIAL___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8D54130)
#define MIHOYO_HYG_PERFORMANCE_TRIGGERTUTORIAL___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x8D54140)
#define MIHOYO_HYG_PERFORMANCE_TRIGGERTUTORIAL___C__DISPLAYCLASS2_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0x8D542C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int TriggerTutorial___c__DisplayClass2_0_TypeDefinitionIndex = 21128;

	class TriggerTutorial___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::TriggerTutorial* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::Action* __9__1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TRIGGERTUTORIAL___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TRIGGERTUTORIAL___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TRIGGERTUTORIAL___C__DISPLAYCLASS2_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
