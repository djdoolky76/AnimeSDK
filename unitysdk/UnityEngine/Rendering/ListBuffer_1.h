#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ListBuffer_1_TypeDefinitionIndex = 54512;

	template <typename T>
	struct alignas(8) ListBuffer_1
	{
		::PVOID m_BufferPtr; // 0x0
		::System::Int32 m_Capacity; // 0x0
		::PVOID m_CountPtr; // 0x0
	};
}
