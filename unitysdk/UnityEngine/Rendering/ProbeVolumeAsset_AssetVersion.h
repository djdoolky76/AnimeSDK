#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeAsset_AssetVersion_TypeDefinitionIndex = 54489;

	enum class ProbeVolumeAsset_AssetVersion : ::System::Int32
	{
		First = 0,
		AddProbeVolumesAtlasEncodingModes = 1,
		PV2 = 2,
		ChunkBasedIndex = 3,
		BinaryRuntimeDebugSplit = 4,
		BinaryTextureData = 5,
		Max = 6,
		Current = 5,
	};
}
