#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RefObjType_TypeDefinitionIndex = 4158;

	enum class RefObjType : ::System::Int32
	{
		PickPos = 0,
		FishWaterEffect = 1,
		FishMouth = 2,
		ToolRoot = 3,
		ItemRootFreePos = 4,
		LeftFoot = 5,
		RightFoot = 6,
		NeckRoot = 7,
		RootDaojvL = 8,
		RootOfNose = 9,
		FaceShadowRoot = 10,
		FishEnd = 11,
		FishBubble = 12,
		RealLeftFoot = 13,
		RealRightFoot = 14,
	};
}
