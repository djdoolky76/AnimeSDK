#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class OpenUI_Donate; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x88585F0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE___C__DISPLAYCLASS8_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x8858770)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_Donate___c__DisplayClass8_0_TypeDefinitionIndex = 19412;

	class OpenUI_Donate___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::OpenUI_Donate* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE___C__DISPLAYCLASS8_0__INVOKE_B__0_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
