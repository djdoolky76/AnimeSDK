#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneFilter_FilterOneofCase_TypeDefinitionIndex = 32300;

	enum class SceneFilter_FilterOneofCase : ::System::Int32
	{
		None = 0,
		ById = 1,
		ByType = 2,
		ByNpcId = 3,
		ByStar = 4,
		BySceneTag = 5,
	};
}
