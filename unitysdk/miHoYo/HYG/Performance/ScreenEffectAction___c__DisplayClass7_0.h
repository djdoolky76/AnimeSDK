#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Performance { class IScreenEffect; }
namespace miHoYo::HYG::Performance { class ScreenEffectAction; }

#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F1C00)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA9F2110)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xA9F21A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ScreenEffectAction___c__DisplayClass7_0_TypeDefinitionIndex = 517;

	class ScreenEffectAction___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::ScreenEffectAction* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Performance::IScreenEffect*>* registry; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
