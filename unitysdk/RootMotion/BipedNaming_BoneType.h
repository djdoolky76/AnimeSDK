#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion
{
	inline static constexpr unsigned int BipedNaming_BoneType_TypeDefinitionIndex = 37874;

	enum class BipedNaming_BoneType : ::System::Int32
	{
		Head = 2,
		Unassigned = 0,
		Eye = 6,
		Spine = 1,
		Arm = 3,
		Tail = 5,
		Leg = 4,
	};
}
