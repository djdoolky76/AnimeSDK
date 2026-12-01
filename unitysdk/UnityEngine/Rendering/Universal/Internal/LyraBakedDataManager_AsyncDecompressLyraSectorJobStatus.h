#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int LyraBakedDataManager_AsyncDecompressLyraSectorJobStatus_TypeDefinitionIndex = 27276;

	enum class LyraBakedDataManager_AsyncDecompressLyraSectorJobStatus : ::System::Int32
	{
		kToDo = 0,
		kToDecompressingDistanceFieldBlock1 = 3,
		kToDecompressingDistanceFieldBlock0 = 2,
		kFinishedDecompressingDistanceFieldBlock = 4,
		kFinishedBinaryDecompression = 1,
	};
}
