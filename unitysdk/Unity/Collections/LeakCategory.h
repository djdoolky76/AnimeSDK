#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int LeakCategory_TypeDefinitionIndex = 52807;

	enum class LeakCategory : ::System::Int32
	{
		Invalid = 0,
		Malloc = 1,
		TempJob = 2,
		Persistent = 3,
		LightProbesQuery = 4,
		NativeTest = 5,
		MeshDataArray = 6,
		TransformAccessArray = 7,
		NavMeshQuery = 8,
	};
}
