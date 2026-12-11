#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_1__CTOR_OFFSET UNITYSDK_OFFSET(0xC664940)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_1__ROLLDIGIT_B__1_OFFSET UNITYSDK_OFFSET(0xC664C60)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextEx_DigitContainer___c__DisplayClass9_1_TypeDefinitionIndex = 13649;

	class TextEx_DigitContainer___c__DisplayClass9_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int32 capturedCurrent; // 0x18
		::System::Int32 capturedNext; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_1__CTOR_OFFSET))(this);
		}

		::System::Void _RollDigit_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_1__ROLLDIGIT_B__1_OFFSET))(this);
		}
	};
}
