#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace Unity::Profiling::LowLevel::Unsafe
{
	inline static constexpr unsigned int ProfilerCategoryDescription_TypeDefinitionIndex = 52174;

	struct alignas(8) ProfilerCategoryDescription
	{
		::System::UInt16 Id; // 0x10
		::System::UInt16 Flags; // 0x12
		::UnityEngine::Color32 Color; // 0x14
		::System::Int32 reserved0; // 0x18
		::System::Int32 NameUtf8Len; // 0x1C
		::PVOID NameUtf8; // 0x20
	};
}
