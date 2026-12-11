#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EditorAttr
{
	inline static constexpr unsigned int PrefabKind_TypeDefinitionIndex = 60012;

	enum class PrefabKind : ::System::Int32
	{
		None = 0,
		InstanceInScene = 1,
		InstanceInPrefab = 2,
		Regular = 4,
		Variant = 8,
		NonPrefabInstance = 16,
		PrefabInstance = 3,
		PrefabAsset = 12,
		PrefabInstanceAndNonPrefabInstance = 19,
		All = 31,
	};
}
