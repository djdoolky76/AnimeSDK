#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Mesh; }

#define UNITYENGINE_COMBINEINSTANCE_GET_MESH_OFFSET UNITYSDK_OFFSET(0x15085EC0)
#define UNITYENGINE_COMBINEINSTANCE_GET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x15086010)
#define UNITYENGINE_COMBINEINSTANCE_SET_MESH_OFFSET UNITYSDK_OFFSET(0x15085ED0)
#define UNITYENGINE_COMBINEINSTANCE_SET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x15085E90)
#define UNITYENGINE_COMBINEINSTANCE_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x15085EA0)

namespace UnityEngine
{
	inline static constexpr unsigned int CombineInstance_TypeDefinitionIndex = 52743;

	struct alignas(4) CombineInstance
	{
		::System::Int32 m_MeshInstanceID; // 0x10
		::System::Int32 m_SubMeshIndex; // 0x14
		::UnityEngine::Matrix4x4 m_Transform; // 0x18
		::UnityEngine::Vector4 m_LightmapScaleOffset; // 0x58
		::UnityEngine::Vector4 m_RealtimeLightmapScaleOffset; // 0x68

		::System::Void set_subMeshIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_COMBINEINSTANCE_SET_SUBMESHINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_transform(::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_COMBINEINSTANCE_SET_TRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Mesh* get_mesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COMBINEINSTANCE_GET_MESH_OFFSET))(this);
		}

		::System::Void set_mesh(::UnityEngine::Mesh* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMBINEINSTANCE_SET_MESH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_subMeshIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COMBINEINSTANCE_GET_SUBMESHINDEX_OFFSET))(this);
		}
	};
}
