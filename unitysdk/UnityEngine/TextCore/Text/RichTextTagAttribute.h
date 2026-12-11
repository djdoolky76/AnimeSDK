#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextCore/Text/TagUnitType.h"
#include "unitysdk/UnityEngine/TextCore/Text/TagValueType.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int RichTextTagAttribute_TypeDefinitionIndex = 57787;

	struct alignas(4) RichTextTagAttribute
	{
		::System::Int32 nameHashCode; // 0x10
		::System::Int32 valueHashCode; // 0x14
		::UnityEngine::TextCore::Text::TagValueType valueType; // 0x18
		::System::Int32 valueStartIndex; // 0x1C
		::System::Int32 valueLength; // 0x20
		::UnityEngine::TextCore::Text::TagUnitType unitType; // 0x24
	};
}
