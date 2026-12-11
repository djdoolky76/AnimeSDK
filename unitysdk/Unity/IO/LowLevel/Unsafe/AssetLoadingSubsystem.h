#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::IO::LowLevel::Unsafe
{
	inline static constexpr unsigned int AssetLoadingSubsystem_TypeDefinitionIndex = 52345;

	enum class AssetLoadingSubsystem : ::System::Int32
	{
		Other = 0,
		Texture = 1,
		VirtualTexture = 2,
		Mesh = 3,
		Audio = 4,
		Scripts = 5,
		EntitiesScene = 6,
		EntitiesStreamBinaryReader = 7,
		FileInfo = 8,
		ContentLoading = 9,
	};
}
