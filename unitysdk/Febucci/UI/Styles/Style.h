#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FEBUCCI_UI_STYLES_STYLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD995EC0)

namespace Febucci::UI::Styles
{
	inline static constexpr unsigned int Style_TypeDefinitionIndex = 60132;

	struct alignas(8) Style
	{
		::System::String* styleTag; // 0x10
		::System::String* openingTag; // 0x18
		::System::String* closingTag; // 0x20

		::System::Void _ctor(::System::String* B11ED94D255E94FF, ::System::String* E0BD66F709F396D6, ::System::String* B8F05662268D8B1F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_STYLES_STYLE__CTOR_OFFSET))(this, B11ED94D255E94FF, E0BD66F709F396D6, B8F05662268D8B1F);
		}
	};
}
