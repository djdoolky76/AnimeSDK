#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextProcessingElementType.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextProcessingElement_TypeDefinitionIndex = 57753;

	struct alignas(4) TextProcessingElement
	{
		::UnityEngine::TextCore::Text::TextProcessingElementType elementType; // 0x10
		::System::UInt32 unicode; // 0x14
		::System::Int32 stringIndex; // 0x18
		::System::Int32 length; // 0x1C
	};
}
