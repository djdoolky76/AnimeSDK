#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/XR/MeshGenerationStatus.h"
#include "unitysdk/UnityEngine/XR/MeshId.h"
#include "unitysdk/UnityEngine/XR/MeshVertexAttributes.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshCollider; }

#define UNITYENGINE_XR_MESHGENERATIONRESULT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15347CA0)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x15347C30)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15347F40)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x15347C00)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GET_MESHCOLLIDER_OFFSET UNITYSDK_OFFSET(0x15347BC0)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GET_MESHID_OFFSET UNITYSDK_OFFSET(0x15347C20)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GET_MESH_OFFSET UNITYSDK_OFFSET(0x15347BD0)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x15347BE0)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x15348200)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x15347F20)
#define UNITYENGINE_XR_MESHGENERATIONRESULT_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x15347C10)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int MeshGenerationResult_TypeDefinitionIndex = 61272;

	struct alignas(8) MeshGenerationResult
	{
		::UnityEngine::XR::MeshId _MeshId_k__BackingField; // 0x10
		::UnityEngine::Mesh* _Mesh_k__BackingField; // 0x20
		::UnityEngine::MeshCollider* _MeshCollider_k__BackingField; // 0x28
		::UnityEngine::XR::MeshGenerationStatus _Status_k__BackingField; // 0x30
		::UnityEngine::XR::MeshVertexAttributes _Attributes_k__BackingField; // 0x34
		::System::UInt64 _Timestamp_k__BackingField; // 0x38
		::UnityEngine::Vector3 _Position_k__BackingField; // 0x40
		::UnityEngine::Quaternion _Rotation_k__BackingField; // 0x4C
		::UnityEngine::Vector3 _Scale_k__BackingField; // 0x5C

		::UnityEngine::MeshCollider* get_MeshCollider()
		{
			return ((::UnityEngine::MeshCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GET_MESHCOLLIDER_OFFSET))(this);
		}

		::UnityEngine::Mesh* get_Mesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GET_MESH_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GET_POSITION_OFFSET))(this);
		}

		::UnityEngine::XR::MeshVertexAttributes get_Attributes()
		{
			return ((::UnityEngine::XR::MeshVertexAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GET_ATTRIBUTES_OFFSET))(this);
		}

		::UnityEngine::XR::MeshGenerationStatus get_Status()
		{
			return ((::UnityEngine::XR::MeshGenerationStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GET_STATUS_OFFSET))(this);
		}

		::UnityEngine::XR::MeshId get_MeshId()
		{
			return ((::UnityEngine::XR::MeshId(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GET_MESHID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::UnityEngine::Vector3 get_Scale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GET_SCALE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GETHASHCODE_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_Rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_GET_ROTATION_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::XR::MeshGenerationResult EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::XR::MeshGenerationResult))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_MESHGENERATIONRESULT_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
