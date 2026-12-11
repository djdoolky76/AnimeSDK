#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HygHitLocation.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HygCharacterMovement;
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Rigidbody; }

#define HYGCOLLISIONRESULT_INIT_OFFSET UNITYSDK_OFFSET(0xC76D040)

inline static constexpr unsigned int HygCollisionResult_TypeDefinitionIndex = 14108;

struct alignas(8) HygCollisionResult
{
	::HygHitLocation hitLocation; // 0x10
	::System::Boolean isWalkable; // 0x14
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 position; // 0x18
	::UnityEngine::Vector3 velocity; // 0x24
	::UnityEngine::Vector3 otherVelocity; // 0x30
	::UnityEngine::Vector3 point; // 0x3C
	::UnityEngine::Vector3 normal; // 0x48
	::UnityEngine::Vector3 surfaceNormal; // 0x54
	::UnityEngine::Vector3 displacementToHit; // 0x60
	::UnityEngine::Vector3 remainingDisplacement; // 0x6C
	::UnityEngine::Collider* collider; // 0x78
	::UnityEngine::Rigidbody* rigidbody; // 0x80
	::UnityEngine::RaycastHit hitResult; // 0x88
	::System::Byte _padding1[0x4];
	::HygCharacterMovement* otherMoveMent; // 0xB8

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGCOLLISIONRESULT_INIT_OFFSET))(this);
	}
};
