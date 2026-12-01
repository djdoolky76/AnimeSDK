#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int IKSolverLegNapType_TypeDefinitionIndex = 37897;

	enum class IKSolverLegNapType : ::System::Int32
	{
		FABRIK = 1,
		CCDIK = 2,
		Trigonometric = 0,
	};
}
