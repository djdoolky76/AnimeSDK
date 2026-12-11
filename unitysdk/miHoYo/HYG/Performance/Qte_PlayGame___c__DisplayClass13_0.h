#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class Qte_PlayGame; }

#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC690450)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS13_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC690AD0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS13_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xC690B10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Qte_PlayGame___c__DisplayClass13_0_TypeDefinitionIndex = 13728;

	class Qte_PlayGame___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::Qte_PlayGame* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::UInt32 difficultyValue; // 0x20
		::System::UInt32 token; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* AC5BED25E676147E, ::System::Object* F4C23F23D75072A9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS13_0__INVOKE_B__0_OFFSET))(this, AC5BED25E676147E, F4C23F23D75072A9);
		}

		::System::Void _Invoke_b__1(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS13_0__INVOKE_B__1_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
