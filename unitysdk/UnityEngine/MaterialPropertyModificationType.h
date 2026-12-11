#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int MaterialPropertyModificationType_TypeDefinitionIndex = 52901;

	enum class MaterialPropertyModificationType : ::System::Byte
	{
		Float = 0,
		Int = 1,
		Vector = 2,
		Color = 3,
		Matrix = 4,
		Keyword = 5,
		RenderQueue = 6,
		TextureOffset = 7,
		ShaderPass = 8,
		Texture = 9,
		StencilRefEnable = 10,
		ColorArray = 11,
		FloatArray = 12,
		VectorArray = 13,
		MatrixArray = 14,
	};
}
