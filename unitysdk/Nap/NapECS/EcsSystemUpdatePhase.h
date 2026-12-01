#pragma once
#include "unitysdk/unitysdk.h"

namespace Nap::NapECS
{
	inline static constexpr unsigned int EcsSystemUpdatePhase_TypeDefinitionIndex = 36923;

	enum class EcsSystemUpdatePhase : ::System::Byte
	{
		PostLateUpdate = 4,
		AnimIKPostUpdate = 11,
		PostParticleSystemUpdate = 12,
		FixedUpdate = 5,
		Max = 14,
		EndOfFixedUpdate = 10,
		LateUpdate = 2,
		None = 0,
		Update = 1,
		PostSimulationUpdate = 13,
		WaitForFixedUpdate = 8,
		AfterAnimatorFixedUpdate = 7,
		FixedUpdateAgain = 6,
		LateUpdateAgain = 3,
		WaitForFixedUpdateAgain = 9,
	};
}
