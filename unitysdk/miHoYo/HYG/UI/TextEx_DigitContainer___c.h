#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }

#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC664950)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC664990)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__ROLLDIGIT_B__9_2_OFFSET UNITYSDK_OFFSET(0xC6649A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextEx_DigitContainer___c_TypeDefinitionIndex = 13647;

	class TextEx_DigitContainer___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TextEx_DigitContainer___c_TypeDefinitionIndex)->GetStaticField(0xF820, 2);
		}
		static ::DG::Tweening::Core::DOGetter_1<::System::Single>** StaticGet___9__9_2()
		{
			return (::DG::Tweening::Core::DOGetter_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(TextEx_DigitContainer___c_TypeDefinitionIndex)->GetStaticField(0xF828, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__CTOR_OFFSET))(this);
		}

		::System::Single _RollDigit_b__9_2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER___C__ROLLDIGIT_B__9_2_OFFSET))(this);
		}
	};
}
