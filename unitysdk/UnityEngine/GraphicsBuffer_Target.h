#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int GraphicsBuffer_Target_TypeDefinitionIndex = 5206;

	enum class GraphicsBuffer_Target : ::System::Int32
	{
		Index = 2,
		Structured = 16,
		IndirectArguments = 256,
	};
}
