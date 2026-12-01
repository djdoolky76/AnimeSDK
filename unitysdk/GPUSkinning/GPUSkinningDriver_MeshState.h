#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define GPUSKINNING_GPUSKINNINGDRIVER_MESHSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x21111AC0)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUSkinningDriver_MeshState_TypeDefinitionIndex = 18563;

	class GPUSkinningDriver_MeshState : public ::System::Object
	{
	public:
		::UnityEngine::GraphicsBuffer* streamOutMatrixBuffer; // 0x10
		::UnityEngine::Transform* savedRootBone; // 0x18
		::UnityEngine::GraphicsBuffer* matrixBuffer; // 0x20
		::UnityEngine::SkinnedMeshRenderer* smr; // 0x28
		::System::Boolean savedUpdateWhenOffscreen; // 0x30
		::System::Boolean usesSharedDummy; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 boneCount; // 0x34
		::UnityEngine::Bounds savedLocalBounds; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_MESHSTATE__CTOR_OFFSET))(this);
		}
	};
}
