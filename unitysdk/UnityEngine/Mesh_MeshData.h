#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/IndexFormat.h"
#include "unitysdk/UnityEngine/Rendering/MeshUpdateFlags.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/SubMeshDescriptor.h"
#include "unitysdk/UnityEngine/Rendering/VertexAttributeDescriptor.h"

#define UNITYENGINE_MESH_MESHDATA_GETINDEXDATAPTR_OFFSET UNITYSDK_OFFSET(0x15050A20)
#define UNITYENGINE_MESH_MESHDATA_GETINDEXDATASIZE_OFFSET UNITYSDK_OFFSET(0x15050A30)
#define UNITYENGINE_MESH_MESHDATA_GETSUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x15050A40)
#define UNITYENGINE_MESH_MESHDATA_GETVERTEXBUFFERCOUNT_OFFSET UNITYSDK_OFFSET(0x150509F0)
#define UNITYENGINE_MESH_MESHDATA_GETVERTEXDATAPTR_OFFSET UNITYSDK_OFFSET(0x15050A00)
#define UNITYENGINE_MESH_MESHDATA_GETVERTEXDATASIZE_OFFSET UNITYSDK_OFFSET(0x15050A10)
#define UNITYENGINE_MESH_MESHDATA_GET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x15050B00)
#define UNITYENGINE_MESH_MESHDATA_GET_VERTEXBUFFERCOUNT_OFFSET UNITYSDK_OFFSET(0x15050AB0)
#define UNITYENGINE_MESH_MESHDATA_SETINDEXBUFFERPARAMSIMPL_OFFSET UNITYSDK_OFFSET(0x15050A70)
#define UNITYENGINE_MESH_MESHDATA_SETINDEXBUFFERPARAMS_OFFSET UNITYSDK_OFFSET(0x15050AF0)
#define UNITYENGINE_MESH_MESHDATA_SETSUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x15050A80)
#define UNITYENGINE_MESH_MESHDATA_SETSUBMESHIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15050AA0)
#define UNITYENGINE_MESH_MESHDATA_SETSUBMESHIMPL_OFFSET UNITYSDK_OFFSET(0x15050A90)
#define UNITYENGINE_MESH_MESHDATA_SETSUBMESH_OFFSET UNITYSDK_OFFSET(0x15050B20)
#define UNITYENGINE_MESH_MESHDATA_SETVERTEXBUFFERPARAMSFROMARRAY_OFFSET UNITYSDK_OFFSET(0x15050A60)
#define UNITYENGINE_MESH_MESHDATA_SETVERTEXBUFFERPARAMSFROMPTR_OFFSET UNITYSDK_OFFSET(0x15050A50)
#define UNITYENGINE_MESH_MESHDATA_SETVERTEXBUFFERPARAMS_1_OFFSET UNITYSDK_OFFSET(0x15050AD0)
#define UNITYENGINE_MESH_MESHDATA_SETVERTEXBUFFERPARAMS_OFFSET UNITYSDK_OFFSET(0x15050AC0)
#define UNITYENGINE_MESH_MESHDATA_SET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x15050B10)

namespace UnityEngine
{
	inline static constexpr unsigned int Mesh_MeshData_TypeDefinitionIndex = 52220;

	struct alignas(4) Mesh_MeshData
	{
		::System::IntPtr m_Ptr; // 0x10

		static ::System::Int32 GetVertexBufferCount(::System::IntPtr A8BA3DF72DCA74F3)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_GETVERTEXBUFFERCOUNT_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::IntPtr GetVertexDataPtr(::System::IntPtr A8BA3DF72DCA74F3, ::System::Int32 EB30153A0677D6FC)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_GETVERTEXDATAPTR_OFFSET))(A8BA3DF72DCA74F3, EB30153A0677D6FC);
		}

		static ::System::UInt64 GetVertexDataSize(::System::IntPtr A8BA3DF72DCA74F3, ::System::Int32 EB30153A0677D6FC)
		{
			return ((::System::UInt64(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_GETVERTEXDATASIZE_OFFSET))(A8BA3DF72DCA74F3, EB30153A0677D6FC);
		}

		static ::System::IntPtr GetIndexDataPtr(::System::IntPtr A8BA3DF72DCA74F3)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_GETINDEXDATAPTR_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::UInt64 GetIndexDataSize(::System::IntPtr A8BA3DF72DCA74F3)
		{
			return ((::System::UInt64(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_GETINDEXDATASIZE_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Int32 GetSubMeshCount(::System::IntPtr A8BA3DF72DCA74F3)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_GETSUBMESHCOUNT_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Void SetVertexBufferParamsFromPtr(::System::IntPtr A8BA3DF72DCA74F3, ::System::Int32 EEEFEBFF36098250, ::System::IntPtr F363C0B9F601BD49, ::System::Int32 A3ACF0DB4D0DDED1)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETVERTEXBUFFERPARAMSFROMPTR_OFFSET))(A8BA3DF72DCA74F3, EEEFEBFF36098250, F363C0B9F601BD49, A3ACF0DB4D0DDED1);
		}

		static ::System::Void SetVertexBufferParamsFromArray(::System::IntPtr A8BA3DF72DCA74F3, ::System::Int32 EEEFEBFF36098250, ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETVERTEXBUFFERPARAMSFROMARRAY_OFFSET))(A8BA3DF72DCA74F3, EEEFEBFF36098250, E03CC094BC740EE9);
		}

		static ::System::Void SetIndexBufferParamsImpl(::System::IntPtr A8BA3DF72DCA74F3, ::System::Int32 BBC74B5BEEC3F16D, ::UnityEngine::Rendering::IndexFormat FCBBC44C31F1EB4D)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Rendering::IndexFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETINDEXBUFFERPARAMSIMPL_OFFSET))(A8BA3DF72DCA74F3, BBC74B5BEEC3F16D, FCBBC44C31F1EB4D);
		}

		static ::System::Void SetSubMeshCount(::System::IntPtr A8BA3DF72DCA74F3, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETSUBMESHCOUNT_OFFSET))(A8BA3DF72DCA74F3, A8641AFB2F850245);
		}

		static ::System::Void SetSubMeshImpl(::System::IntPtr A8BA3DF72DCA74F3, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Rendering::SubMeshDescriptor A647DED12DEDADCB, ::UnityEngine::Rendering::MeshUpdateFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Rendering::SubMeshDescriptor, ::UnityEngine::Rendering::MeshUpdateFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETSUBMESHIMPL_OFFSET))(A8BA3DF72DCA74F3, A49D34EC4D431153, A647DED12DEDADCB, A7D557BFE69CBB13);
		}

		::System::Int32 get_vertexBufferCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_GET_VERTEXBUFFERCOUNT_OFFSET))(this);
		}

		::System::Void SetVertexBufferParams(::System::Int32 EEEFEBFF36098250, ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETVERTEXBUFFERPARAMS_OFFSET))(this, EEEFEBFF36098250, E03CC094BC740EE9);
		}

		::System::Void SetVertexBufferParams_1(::System::Int32 EEEFEBFF36098250, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VertexAttributeDescriptor> E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VertexAttributeDescriptor>))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETVERTEXBUFFERPARAMS_1_OFFSET))(this, EEEFEBFF36098250, E03CC094BC740EE9);
		}

		::System::Void SetIndexBufferParams(::System::Int32 BBC74B5BEEC3F16D, ::UnityEngine::Rendering::IndexFormat FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::IndexFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETINDEXBUFFERPARAMS_OFFSET))(this, BBC74B5BEEC3F16D, FE25F91B8C8E97FF);
		}

		::System::Int32 get_subMeshCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_GET_SUBMESHCOUNT_OFFSET))(this);
		}

		::System::Void set_subMeshCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SET_SUBMESHCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetSubMesh(::System::Int32 A49D34EC4D431153, ::UnityEngine::Rendering::SubMeshDescriptor A647DED12DEDADCB, ::UnityEngine::Rendering::MeshUpdateFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::SubMeshDescriptor, ::UnityEngine::Rendering::MeshUpdateFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETSUBMESH_OFFSET))(this, A49D34EC4D431153, A647DED12DEDADCB, A7D557BFE69CBB13);
		}

		static ::System::Void SetSubMeshImpl_Injected(::System::IntPtr A8BA3DF72DCA74F3, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Rendering::SubMeshDescriptor& A647DED12DEDADCB, ::UnityEngine::Rendering::MeshUpdateFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Rendering::SubMeshDescriptor&, ::UnityEngine::Rendering::MeshUpdateFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_MESH_MESHDATA_SETSUBMESHIMPL_INJECTED_OFFSET))(A8BA3DF72DCA74F3, A49D34EC4D431153, A647DED12DEDADCB, A7D557BFE69CBB13);
		}
	};
}
