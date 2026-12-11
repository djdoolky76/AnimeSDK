#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CropGradeIndexType_TypeDefinitionIndex = 32222;

	enum class CropGradeIndexType : ::System::Int32
	{
		CropGradeIndexNone = 0,
		CropGradeWaterStatus = 1,
		CropGradeInsectStatus = 2,
		CropGradeSurroundingSamePlantCount = 3,
		CropGradeSurroundingDifferentPlantCount = 4,
		CropGradeSurroundingEmptyGridCount = 5,
		CropGradeSurroundingSamePlantCountWithInsect = 6,
		CropGradeSurroundingSamePlantCountWithGiantTag = 7,
		CropGradeSurroundingSamePlantCountWithAlienTag = 8,
		CropGradeSurroundingTargetPlantCount = 9,
		CropGradeFriendOperation = 10,
		CropGradeFertilizationStatus = 11,
		CropGradeFertilizerId = 12,
		CropGradeAnySquareSamePlantWithAlienAndGiant = 13,
	};
}
