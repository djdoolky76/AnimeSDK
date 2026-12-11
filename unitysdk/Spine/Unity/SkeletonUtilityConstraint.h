#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Spine::Unity { class SkeletonUtility; }
namespace Spine::Unity { class SkeletonUtilityBone; }

#define SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14514500)
#define SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x145145D0)
#define SPINE_UNITY_SKELETONUTILITYCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x145145B0)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonUtilityConstraint_TypeDefinitionIndex = 58784;

	class SkeletonUtilityConstraint : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Spine::Unity::SkeletonUtilityBone* bone; // 0x20
		::Spine::Unity::SkeletonUtility* hierarchy; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONENABLE_OFFSET))(this);
		}
	};
}
