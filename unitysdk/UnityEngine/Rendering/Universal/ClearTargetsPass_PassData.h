#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/RTClearFlags.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF0460)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ClearTargetsPass_PassData_TypeDefinitionIndex = 48358;

	class ClearTargetsPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle color; // 0x18
		::UnityEngine::Rendering::RTClearFlags clearFlags; // 0x20
		::UnityEngine::Color clearColor; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
