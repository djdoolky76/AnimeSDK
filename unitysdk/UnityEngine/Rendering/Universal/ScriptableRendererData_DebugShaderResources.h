#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERDATA_DEBUGSHADERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D99620)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRendererData_DebugShaderResources_TypeDefinitionIndex = 47587;

	class ScriptableRendererData_DebugShaderResources : public ::System::Object
	{
	public:
		::UnityEngine::Shader* debugReplacementPS; // 0x10
		::UnityEngine::Shader* hdrDebugViewPS; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERDATA_DEBUGSHADERRESOURCES__CTOR_OFFSET))(this);
		}
	};
}
