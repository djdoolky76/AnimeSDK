#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class ShowCutscene; }

#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB9F1200)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB9F1480)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xB9F14D0)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0xB9F16C0)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__4_OFFSET UNITYSDK_OFFSET(0xB9F1710)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__5_OFFSET UNITYSDK_OFFSET(0xB9F1760)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__6_OFFSET UNITYSDK_OFFSET(0xB9F1950)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowCutscene___c__DisplayClass11_0_TypeDefinitionIndex = 1133;

	class ShowCutscene___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::ShowCutscene* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__1_OFFSET))(this);
		}

		::System::Void _Invoke_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__2_OFFSET))(this);
		}

		::System::Void _Invoke_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__4_OFFSET))(this);
		}

		::System::Void _Invoke_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__5_OFFSET))(this);
		}

		::System::Void _Invoke_b__6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__DISPLAYCLASS11_0__INVOKE_B__6_OFFSET))(this);
		}
	};
}
