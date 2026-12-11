#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int CropFertilizerElementCondType_TypeDefinitionIndex = 39541;

	enum class CropFertilizerElementCondType : ::System::Int32
	{
		CropFertilizerCondNone = 0,
		CropFertilizerCondNMin = 1,
		CropFertilizerCondNMax = 2,
		CropFertilizerCondPMin = 3,
		CropFertilizerCondPMax = 4,
		CropFertilizerCondKMin = 5,
		CropFertilizerCondKMax = 6,
	};
}
