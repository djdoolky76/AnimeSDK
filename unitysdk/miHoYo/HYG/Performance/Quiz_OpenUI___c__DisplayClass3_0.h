#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA6536C0)
#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA653960)
#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___C__DISPLAYCLASS3_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xA653B00)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Quiz_OpenUI___c__DisplayClass3_0_TypeDefinitionIndex = 25468;

	class Quiz_OpenUI___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::System::Boolean isPageClosed; // 0x18
		::System::Byte _padding0[0x7];
		::System::UInt64 resolvedNpcGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___C__DISPLAYCLASS3_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
