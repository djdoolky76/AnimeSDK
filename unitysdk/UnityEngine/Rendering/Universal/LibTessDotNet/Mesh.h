#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Edge; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Face; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Vertex; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_ADDEDGEVERTEX_OFFSET UNITYSDK_OFFSET(0x14E886E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_CHECK_OFFSET UNITYSDK_OFFSET(0x14E88ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_CONNECT_OFFSET UNITYSDK_OFFSET(0x14E89380)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_DELETE_OFFSET UNITYSDK_OFFSET(0x14E88980)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_MAKEEDGE_OFFSET UNITYSDK_OFFSET(0x14E89630)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_MERGECONVEXFACES_OFFSET UNITYSDK_OFFSET(0x14E890D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_ONFREE_OFFSET UNITYSDK_OFFSET(0x14E88BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_RESET_OFFSET UNITYSDK_OFFSET(0x14E886D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_SPLICE_OFFSET UNITYSDK_OFFSET(0x14E89520)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_SPLITEDGE_OFFSET UNITYSDK_OFFSET(0x14E887B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_ZAPFACE_OFFSET UNITYSDK_OFFSET(0x14E88C90)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH__CTOR_OFFSET UNITYSDK_OFFSET(0x14E88F80)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int Mesh_TypeDefinitionIndex = 48171;

	class Mesh
	{
	public:
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* _vHead; // 0x10
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _eHead; // 0x18
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _eHeadSym; // 0x20
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* _fHead; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_RESET_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* AddEdgeVertex(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* A281ACC6C0EAC512)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_ADDEDGEVERTEX_OFFSET))(this, A281ACC6C0EAC512);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* SplitEdge(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* A281ACC6C0EAC512)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_SPLITEDGE_OFFSET))(this, A281ACC6C0EAC512);
		}

		::System::Void Delete(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* A9F4E059CB1DC864)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_DELETE_OFFSET))(this, A9F4E059CB1DC864);
		}

		::System::Void OnFree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_ONFREE_OFFSET))(this);
		}

		::System::Void ZapFace(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* EA1FB2641211C99F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_ZAPFACE_OFFSET))(this, EA1FB2641211C99F);
		}

		::System::Void Check()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_CHECK_OFFSET))(this);
		}

		::System::Void MergeConvexFaces(::System::Int32 BA4E2113EF6D5392)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_MERGECONVEXFACES_OFFSET))(this, BA4E2113EF6D5392);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* Connect(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* A281ACC6C0EAC512, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* BF19859F095B4B4C)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_CONNECT_OFFSET))(this, A281ACC6C0EAC512, BF19859F095B4B4C);
		}

		::System::Void Splice(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* A281ACC6C0EAC512, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* BF19859F095B4B4C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_SPLICE_OFFSET))(this, A281ACC6C0EAC512, BF19859F095B4B4C);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* MakeEdge()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESH_MAKEEDGE_OFFSET))(this);
		}
	};
}
