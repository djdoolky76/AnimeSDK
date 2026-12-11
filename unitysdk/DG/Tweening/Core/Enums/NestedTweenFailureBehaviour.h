#pragma once
#include "unitysdk/unitysdk.h"

namespace DG::Tweening::Core::Enums
{
	inline static constexpr unsigned int NestedTweenFailureBehaviour_TypeDefinitionIndex = 58452;

	enum class NestedTweenFailureBehaviour : ::System::Int32
	{
		TryToPreserveSequence = 0,
		KillWholeSequence = 1,
	};
}
