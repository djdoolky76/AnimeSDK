#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }

#define HYGLIGHTCLIPGEOMETRY_GET_MESH_OFFSET UNITYSDK_OFFSET(0x8D216D0)
#define HYGLIGHTCLIPGEOMETRY__CTOR_OFFSET UNITYSDK_OFFSET(0x8D216E0)

inline static constexpr unsigned int HYGLightClipGeometry_TypeDefinitionIndex = 21030;

class HYGLightClipGeometry : public ::System::Object
{
public:
	::UnityEngine::MeshRenderer* m_Renderer; // 0x10
	::UnityEngine::Mesh* m_Mesh; // 0x18
	::System::Boolean m_InvertedSurface; // 0x20

	::System::Void _ctor(::UnityEngine::Mesh* B101A47D3844B0FA, ::UnityEngine::MeshRenderer* ED9D4ABD6DA0CABE, ::System::Boolean EC3B1F57A97D7CAB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::MeshRenderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGLIGHTCLIPGEOMETRY__CTOR_OFFSET))(this, B101A47D3844B0FA, ED9D4ABD6DA0CABE, EC3B1F57A97D7CAB);
	}

	::UnityEngine::Mesh* get_mesh()
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGLIGHTCLIPGEOMETRY_GET_MESH_OFFSET))(this);
	}
};
