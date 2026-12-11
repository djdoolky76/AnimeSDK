#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define UNITYENGINE_RENDERING_RENDERPIPELINEGLOBALSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x15085D50)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderPipelineGlobalSettings_TypeDefinitionIndex = 52732;

	class RenderPipelineGlobalSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEGLOBALSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
