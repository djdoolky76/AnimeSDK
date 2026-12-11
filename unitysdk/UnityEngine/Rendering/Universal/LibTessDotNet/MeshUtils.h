#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Edge; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Face; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Vertex; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_FACEAREA_OFFSET UNITYSDK_OFFSET(0x14D29C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_KILLEDGE_OFFSET UNITYSDK_OFFSET(0x14D2A080)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_KILLFACE_OFFSET UNITYSDK_OFFSET(0x14D2A130)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_KILLVERTEX_OFFSET UNITYSDK_OFFSET(0x14D29D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_MAKEEDGE_OFFSET UNITYSDK_OFFSET(0x14D29E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_MAKEFACE_OFFSET UNITYSDK_OFFSET(0x14D29BD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_MAKEVERTEX_OFFSET UNITYSDK_OFFSET(0x14D29DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_SPLICE_OFFSET UNITYSDK_OFFSET(0x14D2A010)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int MeshUtils_TypeDefinitionIndex = 47255;

	class MeshUtils : public ::System::Object
	{
	public:
		// static const ::System::Int32 Undef = -0x1; // 0x0

		static ::System::Void MakeFace(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* FA958E4D61153597, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* B53029C6A1FB2215)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_MAKEFACE_OFFSET))(FA958E4D61153597, B53029C6A1FB2215);
		}

		static ::System::Single FaceArea(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* F90DB48AA708249E)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_FACEAREA_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Void KillVertex(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B1E2CEF6DF92F74E, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* A111810F72F49CC3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_KILLVERTEX_OFFSET))(B1E2CEF6DF92F74E, A111810F72F49CC3);
		}

		static ::System::Void MakeVertex(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* FA958E4D61153597, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B9A6EA5FD897C939)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_MAKEVERTEX_OFFSET))(FA958E4D61153597, B9A6EA5FD897C939);
		}

		static ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* MakeEdge(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* B43B0470660B5087)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_MAKEEDGE_OFFSET))(B43B0470660B5087);
		}

		static ::System::Void Splice(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_SPLICE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Void KillEdge(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* A9F4E059CB1DC864)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_KILLEDGE_OFFSET))(A9F4E059CB1DC864);
		}

		static ::System::Void KillFace(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* F8647705428AD2B4, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* B0B9799F4D15B133)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_KILLFACE_OFFSET))(F8647705428AD2B4, B0B9799F4D15B133);
		}
	};
}
