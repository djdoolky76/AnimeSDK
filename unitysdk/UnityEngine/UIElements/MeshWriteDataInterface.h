#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshWriteDataInterface_TypeDefinitionIndex = 48902;

	struct alignas(4) MeshWriteDataInterface
	{
		::System::IntPtr vertices; // 0x10
		::System::IntPtr indices; // 0x18
		::System::Int32 vertexCount; // 0x20
		::System::Int32 indexCount; // 0x24
	};
}
