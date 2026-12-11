#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int MaterialPropertyType_TypeDefinitionIndex = 52396;

	enum class MaterialPropertyType : ::System::Int32
	{
		Float = 0,
		Int = 1,
		Vector = 2,
		Matrix = 3,
		Texture = 4,
		ConstantBuffer = 5,
		ComputeBuffer = 6,
	};
}
