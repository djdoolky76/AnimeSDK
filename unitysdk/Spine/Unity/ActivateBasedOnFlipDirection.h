#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Spine::Unity { class ISkeletonComponent; }
namespace Spine::Unity { class SkeletonGraphic; }
namespace Spine::Unity { class SkeletonRenderer; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class HingeJoint2D; }
namespace UnityEngine { class Transform; }

#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_COMPENSATEMOVEMENTAFTERFLIPX_OFFSET UNITYSDK_OFFSET(0x145204D0)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x14520360)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_HANDLEFLIP_OFFSET UNITYSDK_OFFSET(0x14520430)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_RESETJOINTPOSITIONS_OFFSET UNITYSDK_OFFSET(0x14520010)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_START_OFFSET UNITYSDK_OFFSET(0x14520160)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14520340)

namespace Spine::Unity
{
	inline static constexpr unsigned int ActivateBasedOnFlipDirection_TypeDefinitionIndex = 58800;

	class ActivateBasedOnFlipDirection : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Spine::Unity::SkeletonRenderer* skeletonRenderer; // 0x20
		::Spine::Unity::SkeletonGraphic* skeletonGraphic; // 0x28
		::UnityEngine::GameObject* activeOnNormalX; // 0x30
		::UnityEngine::GameObject* activeOnFlippedX; // 0x38
		::Il2CppArray<::UnityEngine::HingeJoint2D*>* jointsNormalX; // 0x40
		::Il2CppArray<::UnityEngine::HingeJoint2D*>* jointsFlippedX; // 0x48
		::Spine::Unity::ISkeletonComponent* skeletonComponent; // 0x50
		::System::Boolean wasFlippedXBefore; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION__CTOR_OFFSET))(this);
		}

		::System::Void ResetJointPositions(::Il2CppArray<::UnityEngine::HingeJoint2D*>* E9973F765A1CB8C7)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::HingeJoint2D*>*))((::PBYTE)hIl2Cpp + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_RESETJOINTPOSITIONS_OFFSET))(this, E9973F765A1CB8C7);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_START_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void HandleFlip(::System::Boolean F148DC40729CD93E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_HANDLEFLIP_OFFSET))(this, F148DC40729CD93E);
		}

		::System::Void CompensateMovementAfterFlipX(::UnityEngine::Transform* BFB899E8A7B91240, ::UnityEngine::Transform* F164340F8D057EE3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_COMPENSATEMOVEMENTAFTERFLIPX_OFFSET))(this, BFB899E8A7B91240, F164340F8D057EE3);
		}
	};
}
