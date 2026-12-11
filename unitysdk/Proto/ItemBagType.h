#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemBagType_TypeDefinitionIndex = 31586;

	enum class ItemBagType : ::System::Int32
	{
		BagTypeNone = 0,
		BagTypeBiota = 1,
		BagTypeFurniture = 2,
		BagTypeWidget = 3,
		BagTypeFurnishMat = 4,
		BagTypeCloth = 5,
		BagTypeTool = 6,
		BagTypeWeapon = 7,
		BagTypeOther = 9,
		BagTypeCropSeed = 10,
		BagTypeCropPlant = 11,
		BagTypePlantSeed = 12,
		BagTypePlant = 13,
		BagTypeFood = 14,
		BagTypeSpecial = 15,
		BagTypeConsume = 16,
		BagTypeImportant = 17,
		BagTypeMission = 18,
		BagTypeDriftingStar = 19,
		BagTypeBuidingBag = 20,
		BagTypeBuidingPaper = 21,
		BagTypeLucaHeart = 22,
		BagTypePerformance = 23,
		BagTypeToys = 24,
		BagTypeGift = 25,
		BagTypeLearn = 26,
		BagTypeMaterial = 27,
		BagTypeUgcTool = 28,
		BagTypeBlueprint = 29,
		BagTypeToolSkin = 30,
		BagTypeCurio = 31,
		BagTypeVirtual = 99,
		BagTypeUgcGrid = 100,
		BagTypeCookware = 101,
		BagTypeOpenState = 102,
	};
}
