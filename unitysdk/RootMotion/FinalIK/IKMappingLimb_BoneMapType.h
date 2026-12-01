#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int IKMappingLimb_BoneMapType_TypeDefinitionIndex = 37826;

	enum class IKMappingLimb_BoneMapType : ::System::Int32
	{
		Bone2 = 2,
		Parent = 0,
		Bone1 = 1,
		Bone3 = 3,
	};
}
