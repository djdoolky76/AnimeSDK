#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Edge; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGEPAIR_CREATE_OFFSET UNITYSDK_OFFSET(0x14D29F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGEPAIR_RESET_OFFSET UNITYSDK_OFFSET(0x14D2A2B0)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int MeshUtils_EdgePair_TypeDefinitionIndex = 47253;

	struct alignas(8) MeshUtils_EdgePair
	{
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _e; // 0x10
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _eSym; // 0x18

		/*
		static ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_EdgePair Create()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_EdgePair(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGEPAIR_CREATE_OFFSET))();
		}
		*/

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_MESHUTILS_EDGEPAIR_RESET_OFFSET))(this);
		}
	};
}
