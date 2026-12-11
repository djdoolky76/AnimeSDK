#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/ArraySlice_1.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int UHull_TypeDefinitionIndex = 47883;

	struct alignas(8) UHull
	{
		::Unity::Mathematics::float2 a; // 0x10
		::Unity::Mathematics::float2 b; // 0x18
		::System::Int32 idx; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::UTess::ArraySlice_1<::System::Int32> ilarray; // 0x28
		::System::Byte _padding1[0x8];
		::System::Int32 ilcount; // 0x38
		::System::Byte _padding2[0x4];
		::UnityEngine::Rendering::Universal::UTess::ArraySlice_1<::System::Int32> iuarray; // 0x40
		::System::Byte _padding3[0x8];
		::System::Int32 iucount; // 0x50
	};
}
