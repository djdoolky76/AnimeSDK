#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class Qte_PlayGame; }

#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC6900D0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS16_0__ONQTEGAMEFINISHED_B__0_OFFSET UNITYSDK_OFFSET(0xC690B80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Qte_PlayGame___c__DisplayClass16_0_TypeDefinitionIndex = 13729;

	class Qte_PlayGame___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::Qte_PlayGame* __4__this; // 0x18
		::System::UInt32 token; // 0x20
		::System::Int32 localFinishReason; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnQteGameFinished_b__0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___C__DISPLAYCLASS16_0__ONQTEGAMEFINISHED_B__0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
