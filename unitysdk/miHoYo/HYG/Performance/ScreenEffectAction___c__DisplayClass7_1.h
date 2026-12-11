#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_1__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F1C10)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_1__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0xA9F2220)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ScreenEffectAction___c__DisplayClass7_1_TypeDefinitionIndex = 518;

	class ScreenEffectAction___c__DisplayClass7_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Type* type; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_1__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___C__DISPLAYCLASS7_1__INVOKE_B__2_OFFSET))(this);
		}
	};
}
