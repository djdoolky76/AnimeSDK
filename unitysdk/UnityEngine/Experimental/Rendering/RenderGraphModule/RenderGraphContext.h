#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphDefaultResources; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphObjectPool; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHCONTEXT_GET_ISNATIVERENDERPASSACTIVE_OFFSET UNITYSDK_OFFSET(0x14C8EC20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHCONTEXT_SET_ISNATIVERENDERPASSACTIVE_OFFSET UNITYSDK_OFFSET(0x14C8EC10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8EC00)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphContext_TypeDefinitionIndex = 54195;

	class RenderGraphContext : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDefaultResources* defaultResources; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphObjectPool* renderGraphPool; // 0x20
		::UnityEngine::Rendering::ScriptableRenderContext renderContext; // 0x28
		::System::Boolean _isNativeRenderPassActive_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void set_isNativeRenderPassActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHCONTEXT_SET_ISNATIVERENDERPASSACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isNativeRenderPassActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHCONTEXT_GET_ISNATIVERENDERPASSACTIVE_OFFSET))(this);
		}
	};
}
