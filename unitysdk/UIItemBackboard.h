#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Renderer; }

#define UIITEMBACKBOARD_COMPUTEBACKBOARDMESH_OFFSET UNITYSDK_OFFSET(0xC4A6490)
#define UIITEMBACKBOARD_GET_MESH_OFFSET UNITYSDK_OFFSET(0xC4A6480)
#define UIITEMBACKBOARD_GET_RENDERER_OFFSET UNITYSDK_OFFSET(0xC4A6470)
#define UIITEMBACKBOARD_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC4A6150)
#define UIITEMBACKBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0xC4A6450)

inline static constexpr unsigned int UIItemBackboard_TypeDefinitionIndex = 13058;

class UIItemBackboard : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Mesh* _mesh; // 0x20
	::UnityEngine::Bounds Bound; // 0x28
	::UnityEngine::MeshRenderer* _renderer; // 0x40
	::UnityEngine::MeshFilter* _meshFilter; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMBACKBOARD__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMBACKBOARD_ONENABLE_OFFSET))(this);
	}

	::UnityEngine::MeshRenderer* get_Renderer()
	{
		return ((::UnityEngine::MeshRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMBACKBOARD_GET_RENDERER_OFFSET))(this);
	}

	::UnityEngine::Mesh* get_Mesh()
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMBACKBOARD_GET_MESH_OFFSET))(this);
	}

	::System::Void ComputeBackboardMesh(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Renderer* B2192FC39F028D78)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + UIITEMBACKBOARD_COMPUTEBACKBOARDMESH_OFFSET))(this, A28C0032EBE9726B, B2192FC39F028D78);
	}
};
