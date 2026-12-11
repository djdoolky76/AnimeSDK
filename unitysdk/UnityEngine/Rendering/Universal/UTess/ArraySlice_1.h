#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int ArraySlice_1_TypeDefinitionIndex = 47586;

	template <typename T>
	struct alignas(8) ArraySlice_1
	{
		::PVOID m_Buffer; // 0x0
		::System::Int32 m_Stride; // 0x0
		::System::Int32 m_Length; // 0x0
	};
}
