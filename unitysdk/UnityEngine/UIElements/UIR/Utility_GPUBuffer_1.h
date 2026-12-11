#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Utility_GPUBuffer_1_TypeDefinitionIndex = 48897;

	template <typename T>
	class Utility_GPUBuffer_1 : public ::System::Object
	{
	public:
		::System::IntPtr buffer; // 0x0
		::System::Int32 elemCount; // 0x0
		::System::Int32 elemStride; // 0x0
	};
}
