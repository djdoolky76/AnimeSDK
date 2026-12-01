#pragma once
#include "unitysdk/unitysdk.h"

namespace Nap::NapECS
{
	inline static constexpr unsigned int EcsWorldTimeCenter_RunningPhase_TypeDefinitionIndex = 36888;

	enum class EcsWorldTimeCenter_RunningPhase : ::System::Byte
	{
		Running = 2,
		Stopped = 4,
		Paused = 3,
		None = 0,
		Initialized = 1,
		Error = 5,
		Destroyed = 6,
	};
}
