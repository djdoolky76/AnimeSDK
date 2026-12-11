#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGEGREETINGPREFIX___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8B68870)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGEGREETINGPREFIX___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x8B68950)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGEGREETINGPREFIX___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0x8B68A90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_ChangeGreetingPrefix___c__DisplayClass1_0_TypeDefinitionIndex = 20578;

	class OpenUI_ChangeGreetingPrefix___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGEGREETINGPREFIX___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGEGREETINGPREFIX___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGEGREETINGPREFIX___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
