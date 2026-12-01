#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole
{
	inline static constexpr unsigned int CompanionPetSystem_PetCreateTarget_TypeDefinitionIndex = 87886;

	struct alignas(4) CompanionPetSystem_PetCreateTarget
	{
		::System::Int32 NpcSubId; // 0x10
		::System::Int32 FollowSideIndex; // 0x14
		::System::Boolean ShouldCreate; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 BornPosition; // 0x1C
		::UnityEngine::Quaternion BornRotation; // 0x28
	};
}
