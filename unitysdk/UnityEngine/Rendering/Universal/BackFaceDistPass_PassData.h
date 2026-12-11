#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD7930)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BackFaceDistPass_PassData_TypeDefinitionIndex = 2331;

	class BackFaceDistPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle targetHandle; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle renderListHandle; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
