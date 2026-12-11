#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TMPro/TextureMappingOptions.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_FONTMATERIAL_INVOK_OFFSET UNITYSDK_OFFSET(0x9E35320)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_FONTMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x9E35310)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_FontMaterial_TypeDefinitionIndex = 23123;

	class UIStateComponent_FontMaterial
	{
	public:
		::System::String* materialKey; // 0x20
		::TMPro::TextureMappingOptions horizontalMapping; // 0x28
		::TMPro::TextureMappingOptions verticalMapping; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_FONTMATERIAL__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_FONTMATERIAL_INVOK_OFFSET))(this);
		}
	};
}
