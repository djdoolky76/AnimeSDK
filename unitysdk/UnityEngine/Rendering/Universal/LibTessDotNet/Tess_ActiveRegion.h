#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Edge; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ACTIVEREGION__CTOR_OFFSET UNITYSDK_OFFSET(0x14F05560)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int Tess_ActiveRegion_TypeDefinitionIndex = 48417;

	class Tess_ActiveRegion : public ::System::Object
	{
	public:
		::System::Object* _nodeUp; // 0x10
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* _eUp; // 0x18
		::System::Int32 _windingNumber; // 0x20
		::System::Boolean _inside; // 0x24
		::System::Boolean _sentinel; // 0x25
		::System::Boolean _dirty; // 0x26
		::System::Boolean _fixUpperEdge; // 0x27

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ACTIVEREGION__CTOR_OFFSET))(this);
		}
	};
}
