#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUgcBlockBatchNotify_Types_NotifyReason_TypeDefinitionIndex = 29531;

	enum class SceneUgcBlockBatchNotify_Types_NotifyReason : ::System::Int32
	{
		NotifyOnEnter = 0,
		NotifyOnEdit = 1,
		NotifyOnTaskEffect = 2,
	};
}
