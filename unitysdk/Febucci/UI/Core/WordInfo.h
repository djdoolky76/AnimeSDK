#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_WORDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD996D50)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int WordInfo_TypeDefinitionIndex = 60142;

	struct alignas(8) WordInfo
	{
		::System::Int32 firstCharacterIndex; // 0x10
		::System::Int32 lastCharacterIndex; // 0x14
		::System::String* text; // 0x18

		::System::Void _ctor(::System::Int32 FF5D3366A3853026, ::System::Int32 ABF2640B44494773, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_WORDINFO__CTOR_OFFSET))(this, FF5D3366A3853026, ABF2640B44494773, A2844BA7B3ADC246);
		}
	};
}
