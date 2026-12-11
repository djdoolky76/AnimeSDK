#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/MeshUpdateFlags.h"
#include "unitysdk/UnityEngine/Mesh_MeshData.h"

namespace UnityEngine { class Mesh; }

#define UNITYENGINE_MESH_MESHDATAARRAY_APPLYTOMESHANDDISPOSE_OFFSET UNITYSDK_OFFSET(0x150503F0)
#define UNITYENGINE_MESH_MESHDATAARRAY_APPLYTOMESHIMPL_OFFSET UNITYSDK_OFFSET(0x15050B80)
#define UNITYENGINE_MESH_MESHDATAARRAY_CREATENEWMESHDATAS_OFFSET UNITYSDK_OFFSET(0x15050B70)
#define UNITYENGINE_MESH_MESHDATAARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15050BB0)
#define UNITYENGINE_MESH_MESHDATAARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x15050BA0)
#define UNITYENGINE_MESH_MESHDATAARRAY_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x15050B90)
#define UNITYENGINE_MESH_MESHDATAARRAY_RELEASEMESHDATAS_OFFSET UNITYSDK_OFFSET(0x15050B60)
#define UNITYENGINE_MESH_MESHDATAARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x15050520)

namespace UnityEngine
{
	inline static constexpr unsigned int Mesh_MeshDataArray_TypeDefinitionIndex = 52221;

	struct alignas(8) Mesh_MeshDataArray
	{
		::PVOID m_Ptrs; // 0x10
		::System::Int32 m_Length; // 0x18

		::System::Void _ctor(::System::Int32 B3432BE72A5DBD2C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATAARRAY__CTOR_OFFSET))(this, B3432BE72A5DBD2C);
		}

		static ::System::Void ReleaseMeshDatas(::PVOID AE10FE8CCA9275C3, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATAARRAY_RELEASEMESHDATAS_OFFSET))(AE10FE8CCA9275C3, A8641AFB2F850245);
		}

		static ::System::Void CreateNewMeshDatas(::PVOID AE10FE8CCA9275C3, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATAARRAY_CREATENEWMESHDATAS_OFFSET))(AE10FE8CCA9275C3, A8641AFB2F850245);
		}

		static ::System::Void ApplyToMeshImpl(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::IntPtr AB86B43DFE29D347, ::UnityEngine::Rendering::MeshUpdateFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::IntPtr, ::UnityEngine::Rendering::MeshUpdateFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATAARRAY_APPLYTOMESHIMPL_OFFSET))(F4EB4AC59F63464E, AB86B43DFE29D347, A7D557BFE69CBB13);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATAARRAY_GET_LENGTH_OFFSET))(this);
		}

		::UnityEngine::Mesh_MeshData get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Mesh_MeshData(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATAARRAY_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATAARRAY_DISPOSE_OFFSET))(this);
		}

		::System::Void ApplyToMeshAndDispose(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Rendering::MeshUpdateFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Rendering::MeshUpdateFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATAARRAY_APPLYTOMESHANDDISPOSE_OFFSET))(this, F4EB4AC59F63464E, A7D557BFE69CBB13);
		}
	};
}
