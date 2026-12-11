#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECBBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D68B90)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int RenderPipelineCBBase_TypeDefinitionIndex = 47468;

	class RenderPipelineCBBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECBBASE__CTOR_OFFSET))(this);
		}
	};
}
