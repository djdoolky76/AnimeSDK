#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SkeletonUtilityBone_Mode.h"
#include "unitysdk/Spine/Unity/SkeletonUtilityBone_UpdatePhase.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Spine { class Bone; }
namespace Spine { class Skeleton; }
namespace Spine::Unity { class SkeletonUtility; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define SPINE_UNITY_SKELETONUTILITYBONE_ADDBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x21216F70)
#define SPINE_UNITY_SKELETONUTILITYBONE_BONETRANSFORMMODEINCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x21216F30)
#define SPINE_UNITY_SKELETONUTILITYBONE_DOUPDATE_OFFSET UNITYSDK_OFFSET(0x21215980)
#define SPINE_UNITY_SKELETONUTILITYBONE_GET_MODE_OFFSET UNITYSDK_OFFSET(0x21215480)
#define SPINE_UNITY_SKELETONUTILITYBONE_GET_TRANSFORMLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x212155D0)
#define SPINE_UNITY_SKELETONUTILITYBONE_GET_TRANSFORMLOCALROTATION_OFFSET UNITYSDK_OFFSET(0x21215620)
#define SPINE_UNITY_SKELETONUTILITYBONE_GET_TRANSFORMLOCALSCALE_OFFSET UNITYSDK_OFFSET(0x21215660)
#define SPINE_UNITY_SKELETONUTILITYBONE_HANDLEONRESET_OFFSET UNITYSDK_OFFSET(0x21216CF0)
#define SPINE_UNITY_SKELETONUTILITYBONE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21216D00)
#define SPINE_UNITY_SKELETONUTILITYBONE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21216980)
#define SPINE_UNITY_SKELETONUTILITYBONE_RESET_OFFSET UNITYSDK_OFFSET(0x212156B0)
#define SPINE_UNITY_SKELETONUTILITYBONE_SET_MODE_OFFSET UNITYSDK_OFFSET(0x21215490)
#define SPINE_UNITY_SKELETONUTILITYBONE__CTOR_OFFSET UNITYSDK_OFFSET(0x21216FF0)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonUtilityBone_TypeDefinitionIndex = 39086;

	class SkeletonUtilityBone : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* boneName; // 0x18
		::UnityEngine::Transform* parentReference; // 0x20
		::Spine::Unity::SkeletonUtilityBone_Mode boneMode; // 0x28
		::System::Boolean position; // 0x2C
		::System::Boolean rotation; // 0x2D
		::System::Boolean scale; // 0x2E
		::System::Boolean zPosition; // 0x2F
		::System::Single overrideAlpha; // 0x30
		::System::Byte _padding0[0x4];
		::Spine::Unity::SkeletonUtility* hierarchy; // 0x38
		::Spine::Bone* bone; // 0x40
		::System::Boolean valid; // 0x48
		::System::Byte _padding1[0x7];
		::UnityEngine::Transform* cachedTransform; // 0x50
		::UnityEngine::Transform* skeletonTransform; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE__CTOR_OFFSET))(this);
		}

		::Spine::Unity::SkeletonUtilityBone_Mode get_mode()
		{
			return ((::Spine::Unity::SkeletonUtilityBone_Mode(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_GET_MODE_OFFSET))(this);
		}

		::System::Void set_mode(::Spine::Unity::SkeletonUtilityBone_Mode value)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonUtilityBone_Mode))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_SET_MODE_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_TransformLocalPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_GET_TRANSFORMLOCALPOSITION_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_TransformLocalRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_GET_TRANSFORMLOCALROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_TransformLocalScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_GET_TRANSFORMLOCALSCALE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_RESET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_ONENABLE_OFFSET))(this);
		}

		::System::Void HandleOnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_HANDLEONRESET_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_ONDISABLE_OFFSET))(this);
		}

		::System::Void DoUpdate(::Spine::Unity::SkeletonUtilityBone_UpdatePhase phase)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonUtilityBone_UpdatePhase))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_DOUPDATE_OFFSET))(this, phase);
		}

		static ::System::Boolean BoneTransformModeIncompatible(::Spine::Bone* bone)
		{
			return ((::System::Boolean(*)(::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_BONETRANSFORMMODEINCOMPATIBLE_OFFSET))(bone);
		}

		::System::Void AddBoundingBox(::Spine::Skeleton* skeleton, ::System::String* skinName, ::System::String* slotName, ::System::String* attachmentName)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_ADDBOUNDINGBOX_OFFSET))(this, skeleton, skinName, slotName, attachmentName);
		}
	};
}
