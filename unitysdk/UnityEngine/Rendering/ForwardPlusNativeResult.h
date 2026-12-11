#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ForwardPlusNativeResult_TypeDefinitionIndex = 52737;

	struct alignas(4) ForwardPlusNativeResult
	{
		::System::Int32 additionalLightsWritten; // 0x10
		::System::Int32 directionalLightCount; // 0x14
		::System::Int32 nonDirLightCount; // 0x18
		::System::Int32 tileResX; // 0x1C
		::System::Int32 tileResY; // 0x20
		::System::Int32 wordsPerTile; // 0x24
		::System::Int32 binCount; // 0x28
		::System::Int32 actualTileWidth; // 0x2C
		::System::Single zBinScale; // 0x30
		::System::Single zBinOffset; // 0x34
		::System::Int32 mixedLightingSetup; // 0x38
	};
}
