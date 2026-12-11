#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace UnityEngine::TextCore::LowLevel
{
	inline static constexpr unsigned int FontReference_TypeDefinitionIndex = 61049;

	struct alignas(8) FontReference
	{
		::System::String* familyName; // 0x10
		::System::String* styleName; // 0x18
		::System::Int32 faceIndex; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* filePath; // 0x28
	};
}
