#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Photo
{
	inline static constexpr unsigned int AnimationBlendPosePerBoneFlag_TypeDefinitionIndex = 75400;

	enum class AnimationBlendPosePerBoneFlag : ::System::Byte
	{
		MeshSpaceScale = 2,
		MeshSpaceRotation = 1,
		None = 0,
	};
}
