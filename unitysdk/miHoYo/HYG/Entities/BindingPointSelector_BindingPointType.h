#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BindingPointSelector_BindingPointType_TypeDefinitionIndex = 15545;

	enum class BindingPointSelector_BindingPointType : ::System::Int32
	{
		Root = 0,
		MainGameObject = 1,
		CommonBindingPoint = 2,
		SkeletongBindingPoint = 3,
		AvatarBone = 4,
		ReferenceBone = 5,
		BoneName = 6,
	};
}
