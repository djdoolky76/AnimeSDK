#pragma once
#include "unitysdk/unitysdk.h"

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenInspectorMode_TypeDefinitionIndex = 61503;

	enum class DOTweenInspectorMode : ::System::Int32
	{
		Default = 0,
		InfoAndWaypointsOnly = 1,
		Developer = 2,
		OnlyPath = 3,
	};
}
