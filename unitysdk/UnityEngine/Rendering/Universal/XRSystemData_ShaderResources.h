#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMDATA_SHADERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D29330)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int XRSystemData_ShaderResources_TypeDefinitionIndex = 47245;

	class XRSystemData_ShaderResources : public ::System::Object
	{
	public:
		::UnityEngine::Shader* xrOcclusionMeshPS; // 0x10
		::UnityEngine::Shader* xrMirrorViewPS; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMDATA_SHADERRESOURCES__CTOR_OFFSET))(this);
		}
	};
}
