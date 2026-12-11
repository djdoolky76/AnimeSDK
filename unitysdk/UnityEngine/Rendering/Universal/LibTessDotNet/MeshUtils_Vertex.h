#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/PQHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/Vec3.h"

namespace System { class Object; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Edge; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_VERTEX_RESET_OFFSET UNITYSDK_OFFSET(0x14D2A1C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_VERTEX__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2A240)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int MeshUtils_Vertex_TypeDefinitionIndex = 47251;

	class MeshUtils_Vertex
	{
	public:
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* _prev; // 0x10
		::System::Object* _data; // 0x18
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* _next; // 0x20
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _anEdge; // 0x28
		::System::Single _t; // 0x30
		::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 _coords; // 0x34
		::System::Int32 _n; // 0x40
		::UnityEngine::Rendering::Universal::LibTessDotNet::PQHandle _pqHandle; // 0x44
		::System::Single _s; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_VERTEX__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_VERTEX_RESET_OFFSET))(this);
		}
	};
}
