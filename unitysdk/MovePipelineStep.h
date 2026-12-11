#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MovePipelineStep_TypeDefinitionIndex = 19891;

enum class MovePipelineStep : ::System::Int32
{
	FramePrepare = 0,
	StaticExtrude = 1,
	MovementSweep = 2,
	ActiveProbe = 3,
	FindGround = 4,
	GroundSnap = 5,
	AirMovement = 6,
	PushResponse = 7,
	PenetrationTimer = 8,
	PositionCommit = 9,
	AfterSetGroundPosition = 10,
	GravityIntegral = 11,
	GravityReset = 12,
	FrozenCleanup = 13,
};
