#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int Texture2DAtlas_BlitType_TypeDefinitionIndex = 54143;

	enum class Texture2DAtlas_BlitType : ::System::Int32
	{
		Default = 0,
		CubeTo2DOctahedral = 1,
		SingleChannel = 2,
		CubeTo2DOctahedralSingleChannel = 3,
	};
}
