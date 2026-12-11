#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define COLLIDERVISUALIZERCOMPONENT_CREATEBOXMESH_OFFSET UNITYSDK_OFFSET(0x8671780)
#define COLLIDERVISUALIZERCOMPONENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8671580)
#define COLLIDERVISUALIZERCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0x8671CD0)
#define COLLIDERVISUALIZERCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8671E40)

inline static constexpr unsigned int ColliderVisualizerComponent_TypeDefinitionIndex = 1835;

class ColliderVisualizerComponent : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Collider* collider; // 0x20
	::UnityEngine::MeshFilter* meshFilter; // 0x28
	::UnityEngine::MeshRenderer* meshRenderer; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLLIDERVISUALIZERCOMPONENT__CTOR_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Collider* AFC9CD7A1B394C34)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + COLLIDERVISUALIZERCOMPONENT_INITIALIZE_OFFSET))(this, AFC9CD7A1B394C34);
	}

	::UnityEngine::Mesh* CreateBoxMesh(::UnityEngine::BoxCollider* A95E35FB5450E9AA)
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID, ::UnityEngine::BoxCollider*))((::PBYTE)hIl2Cpp + COLLIDERVISUALIZERCOMPONENT_CREATEBOXMESH_OFFSET))(this, A95E35FB5450E9AA);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLLIDERVISUALIZERCOMPONENT_UPDATE_OFFSET))(this);
	}
};
