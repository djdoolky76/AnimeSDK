#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CropRankType_TypeDefinitionIndex = 38072;

	enum class CropRankType : ::System::Int32
	{
		CropRankInferior = 0,
		CropRankNormal = 1,
		CropRankRare = 2,
		CropRankTop = 3,
	};
}
