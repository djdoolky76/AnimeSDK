#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::InputSystem::XR
{
	inline static constexpr unsigned int TrackedPoseDriver_TrackingStates_TypeDefinitionIndex = 51876;

	enum class TrackedPoseDriver_TrackingStates : ::System::Int32
	{
		None = 0,
		Position = 1,
		Rotation = 2,
	};
}
