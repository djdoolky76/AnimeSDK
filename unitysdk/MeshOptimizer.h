#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MeshOptimizer_F327EBC7C0825664.h"
#include "unitysdk/UnityEngine/Mesh_MeshData.h"

namespace System { class String; }
namespace UnityEngine { class Mesh; }

#define MESHOPTIMIZER_GETMESHPROPINFO_OFFSET UNITYSDK_OFFSET(0x8AB9C80)
#define MESHOPTIMIZER_SETINDEXDATA_OFFSET UNITYSDK_OFFSET(0x8ABB750)
#define MESHOPTIMIZER_SETSUBMESHDATA_OFFSET UNITYSDK_OFFSET(0x8AB97D0)
#define MESHOPTIMIZER_SETVERTEXATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x8ABA060)
#define MESHOPTIMIZER_SETVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x8ABA270)
#define MESHOPTIMIZER_TRYOPTIMIZEMESH_OFFSET UNITYSDK_OFFSET(0x8AB9960)

inline static constexpr unsigned int MeshOptimizer_TypeDefinitionIndex = 20425;

class MeshOptimizer : public ::System::Object
{
public:
	static ::System::Void SetSubmeshData(::UnityEngine::Mesh_MeshData& B7EE698906C7A9F3, ::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh_MeshData&, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_SETSUBMESHDATA_OFFSET))(B7EE698906C7A9F3, F4EB4AC59F63464E);
	}

	static ::System::Boolean TryOptimizeMesh(::UnityEngine::Mesh* B8B4F8EF3FC10852, ::System::String* B03A2CA4485736E4, ::UnityEngine::Mesh*& BB60869C9DC394A7)
	{
		return ((::System::Boolean(*)(::UnityEngine::Mesh*, ::System::String*, ::UnityEngine::Mesh*&))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_TRYOPTIMIZEMESH_OFFSET))(B8B4F8EF3FC10852, B03A2CA4485736E4, BB60869C9DC394A7);
	}

	static ::System::Void SetVertexData(::UnityEngine::Mesh_MeshData& B7EE698906C7A9F3, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::MeshOptimizer_F327EBC7C0825664 B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh_MeshData&, ::UnityEngine::Mesh*, ::MeshOptimizer_F327EBC7C0825664))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_SETVERTEXDATA_OFFSET))(B7EE698906C7A9F3, F4EB4AC59F63464E, B3024CD6CFE45067);
	}

	static ::System::Void SetVertexAttribute(::UnityEngine::Mesh_MeshData& B7EE698906C7A9F3, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::MeshOptimizer_F327EBC7C0825664 B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh_MeshData&, ::UnityEngine::Mesh*, ::MeshOptimizer_F327EBC7C0825664))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_SETVERTEXATTRIBUTE_OFFSET))(B7EE698906C7A9F3, F4EB4AC59F63464E, B3024CD6CFE45067);
	}

	static ::MeshOptimizer_F327EBC7C0825664 GetMeshPropInfo(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::MeshOptimizer_F327EBC7C0825664(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_GETMESHPROPINFO_OFFSET))(F4EB4AC59F63464E);
	}

	static ::System::Void SetIndexData(::UnityEngine::Mesh_MeshData& B7EE698906C7A9F3, ::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh_MeshData&, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_SETINDEXDATA_OFFSET))(B7EE698906C7A9F3, F4EB4AC59F63464E);
	}
};
