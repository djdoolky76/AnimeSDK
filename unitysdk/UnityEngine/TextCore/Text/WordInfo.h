#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int WordInfo_TypeDefinitionIndex = 57784;

	struct alignas(4) WordInfo
	{
		::System::Int32 firstCharacterIndex; // 0x10
		::System::Int32 lastCharacterIndex; // 0x14
		::System::Int32 characterCount; // 0x18
	};
}
