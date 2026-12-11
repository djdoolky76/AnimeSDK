#pragma once
#include "unitysdk/unitysdk.h"

namespace GameModules::Animation::DOIK
{
	inline static constexpr unsigned int IKGizmosCat_TypeDefinitionIndex = 15805;

	enum class IKGizmosCat : ::System::Int32
	{
		Default = 1,
		LookAt = 2,
		Hand = 4,
		GroundRaycast = 8,
		BonePreview = 16,
		ColliderDetection = 32,
		Foot = 56,
		BoneOffset = 64,
		FishPole = 128,
		All = 255,
	};
}
