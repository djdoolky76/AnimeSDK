#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SkeletonUtilityBone_Mode.h"
#include "unitysdk/Spine/Unity/SkeletonUtilityBone_UpdatePhase.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Spine { class Bone; }
namespace Spine::Unity { class SkeletonUtility; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define SPINE_UNITY_SKELETONUTILITYBONE_ADDBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x1454AB70)
#define SPINE_UNITY_SKELETONUTILITYBONE_BONETRANSFORMMODEINCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x1454AB40)
#define SPINE_UNITY_SKELETONUTILITYBONE_DOUPDATE_OFFSET UNITYSDK_OFFSET(0x14538FA0)
#define SPINE_UNITY_SKELETONUTILITYBONE_GET_INCOMPATIBLETRANSFORMMODE_OFFSET UNITYSDK_OFFSET(0x1454AC00)
#define SPINE_UNITY_SKELETONUTILITYBONE_HANDLEONRESET_OFFSET UNITYSDK_OFFSET(0x1454A990)
#define SPINE_UNITY_SKELETONUTILITYBONE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1454A9A0)
#define SPINE_UNITY_SKELETONUTILITYBONE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1454AC30)
#define SPINE_UNITY_SKELETONUTILITYBONE_RESET_OFFSET UNITYSDK_OFFSET(0x1453B760)
#define SPINE_UNITY_SKELETONUTILITYBONE__CTOR_OFFSET UNITYSDK_OFFSET(0x1454AC10)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonUtilityBone_TypeDefinitionIndex = 58874;

	class SkeletonUtilityBone : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* boneName; // 0x20
		::UnityEngine::Transform* parentReference; // 0x28
		::Spine::Unity::SkeletonUtilityBone_Mode mode; // 0x30
		::System::Boolean position; // 0x34
		::System::Boolean rotation; // 0x35
		::System::Boolean scale; // 0x36
		::System::Boolean zPosition; // 0x37
		::System::Single overrideAlpha; // 0x38
		::System::Byte _padding0[0x4];
		::Spine::Unity::SkeletonUtility* hierarchy; // 0x40
		::Spine::Bone* bone; // 0x48
		::System::Boolean transformLerpComplete; // 0x50
		::System::Boolean valid; // 0x51
		::System::Byte _padding1[0x6];
		::UnityEngine::Transform* cachedTransform; // 0x58
		::UnityEngine::Transform* skeletonTransform; // 0x60
		::System::Boolean incompatibleTransformMode; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE__CTOR_OFFSET))(this);
		}

		::System::Void HandleOnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_HANDLEONRESET_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_ONDISABLE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_RESET_OFFSET))(this);
		}

		::System::Void DoUpdate(::Spine::Unity::SkeletonUtilityBone_UpdatePhase A141A71F2C4423C9)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonUtilityBone_UpdatePhase))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_DOUPDATE_OFFSET))(this, A141A71F2C4423C9);
		}

		::System::Void AddBoundingBox(::System::String* BD01FB90BF4E236E, ::System::String* B8082373C092E791, ::System::String* E135CA0C3301D61C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_ADDBOUNDINGBOX_OFFSET))(this, BD01FB90BF4E236E, B8082373C092E791, E135CA0C3301D61C);
		}

		static ::System::Boolean BoneTransformModeIncompatible(::Spine::Bone* B9CA53C7F218864B)
		{
			return ((::System::Boolean(*)(::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_BONETRANSFORMMODEINCOMPATIBLE_OFFSET))(B9CA53C7F218864B);
		}

		::System::Boolean get_IncompatibleTransformMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_GET_INCOMPATIBLETRANSFORMMODE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYBONE_ONENABLE_OFFSET))(this);
		}
	};
}
