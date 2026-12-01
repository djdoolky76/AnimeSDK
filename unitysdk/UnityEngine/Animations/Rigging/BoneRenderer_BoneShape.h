#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Animations::Rigging
{
	inline static constexpr unsigned int BoneRenderer_BoneShape_TypeDefinitionIndex = 64330;

	enum class BoneRenderer_BoneShape : ::System::Int32
	{
		Line = 0,
		Pyramid = 1,
		Box = 2,
	};
}
