#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int KinematicMoveDisabledSettings_TypeDefinitionIndex = 11452;

	enum class KinematicMoveDisabledSettings : ::System::Int32
	{
		None = 0,
		UseGravity = 1,
		Gravity = 2,
		MaxSpeed = 4,
		CliffBehavior = 8,
		MinSlopeThreshold = 16,
		MaxSlopeThreshold = 32,
		InitialGroundProbeRange = 64,
		GroundProbeRange = 128,
		GroundPositionOffset = 256,
		GroundLayerMask = 512,
		LaunchThreshold = 1024,
		DynamicFriction = 2048,
		StaticFriction = 4096,
		Buoyancy = 8192,
		FluidDragCoefficient = 16384,
		FluidLayerMask = 32768,
		ShapeType = 65536,
		Radius = 131072,
		MaxAngularSpeed = 262144,
		OrientationMode = 524288,
		CollisionLayerMask = 1048576,
		CollisionBehavior = 2097152,
		Restitution = 4194304,
		StepHeight = 8388608,
	};
}
