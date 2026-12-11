#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }
namespace miHoYo::HYG::UI { class TextEx_DigitContainer; }

#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC664930)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_0__ROLLDIGIT_B__0_OFFSET UNITYSDK_OFFSET(0xC664B30)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_0__ROLLDIGIT_B__3_OFFSET UNITYSDK_OFFSET(0xC6649B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextEx_DigitContainer___c__DisplayClass9_0_TypeDefinitionIndex = 13648;

	class TextEx_DigitContainer___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::DG::Tweening::Core::DOSetter_1<::System::Single>* __9__3; // 0x10
		::miHoYo::HYG::UI::TextEx_DigitContainer* __4__this; // 0x18
		::System::Int32 toDigit; // 0x20
		::System::Boolean isIncreasing; // 0x24
		::System::Boolean hideAfterRoll; // 0x25

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _RollDigit_b__3(::System::Single A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_0__ROLLDIGIT_B__3_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void _RollDigit_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__DISPLAYCLASS9_0__ROLLDIGIT_B__0_OFFSET))(this);
		}
	};
}
