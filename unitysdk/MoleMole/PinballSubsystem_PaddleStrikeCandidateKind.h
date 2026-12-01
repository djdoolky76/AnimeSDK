#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_PaddleStrikeCandidateKind_TypeDefinitionIndex = 69706;

	enum class PinballSubsystem_PaddleStrikeCandidateKind : ::System::Int32
	{
		SurfaceContact = 1,
		None = 0,
		LocalRightCatch = 2,
	};
}
