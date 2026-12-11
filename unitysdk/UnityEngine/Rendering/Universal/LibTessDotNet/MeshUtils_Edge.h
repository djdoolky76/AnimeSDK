#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/MeshUtils_EdgePair.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Face; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Vertex; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class Tess_ActiveRegion; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_ENSUREFIRST_OFFSET UNITYSDK_OFFSET(0x14D29FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__DNEXT_OFFSET UNITYSDK_OFFSET(0x14D2A420)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__DPREV_OFFSET UNITYSDK_OFFSET(0x14D2A3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__DST_OFFSET UNITYSDK_OFFSET(0x14D29CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__LPREV_OFFSET UNITYSDK_OFFSET(0x14D2A360)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__OPREV_OFFSET UNITYSDK_OFFSET(0x14D2A320)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__RFACE_OFFSET UNITYSDK_OFFSET(0x14D2A2C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__RNEXT_OFFSET UNITYSDK_OFFSET(0x14D2A480)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__RPREV_OFFSET UNITYSDK_OFFSET(0x14D2A3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_RESET_OFFSET UNITYSDK_OFFSET(0x14D2A4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__DNEXT_OFFSET UNITYSDK_OFFSET(0x14D2A450)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__DPREV_OFFSET UNITYSDK_OFFSET(0x14D2A3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__DST_OFFSET UNITYSDK_OFFSET(0x14D2A300)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__LPREV_OFFSET UNITYSDK_OFFSET(0x14D2A380)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__OPREV_OFFSET UNITYSDK_OFFSET(0x14D2A340)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__RFACE_OFFSET UNITYSDK_OFFSET(0x14D2A2E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__RNEXT_OFFSET UNITYSDK_OFFSET(0x14D2A4B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__RPREV_OFFSET UNITYSDK_OFFSET(0x14D2A400)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2A500)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int MeshUtils_Edge_TypeDefinitionIndex = 47254;

	class MeshUtils_Edge
	{
	public:
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_EdgePair _pair; // 0x10
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _Lnext; // 0x20
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* _Lface; // 0x28
		::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* _activeRegion; // 0x30
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _Onext; // 0x38
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _next; // 0x40
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _Sym; // 0x48
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* _Org; // 0x50
		::System::Int32 _winding; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* get__Rface()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__RFACE_OFFSET))(this);
		}

		::System::Void set__Rface(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__RFACE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* get__Dst()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__DST_OFFSET))(this);
		}

		::System::Void set__Dst(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__DST_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* get__Oprev()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__OPREV_OFFSET))(this);
		}

		::System::Void set__Oprev(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__OPREV_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* get__Lprev()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__LPREV_OFFSET))(this);
		}

		::System::Void set__Lprev(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__LPREV_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* get__Dprev()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__DPREV_OFFSET))(this);
		}

		::System::Void set__Dprev(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__DPREV_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* get__Rprev()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__RPREV_OFFSET))(this);
		}

		::System::Void set__Rprev(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__RPREV_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* get__Dnext()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__DNEXT_OFFSET))(this);
		}

		::System::Void set__Dnext(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__DNEXT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* get__Rnext()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_GET__RNEXT_OFFSET))(this);
		}

		::System::Void set__Rnext(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_SET__RNEXT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void EnsureFirst(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*& E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_ENSUREFIRST_OFFSET))(E0AE31CDB5AC59D6);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGE_RESET_OFFSET))(this);
		}
	};
}
