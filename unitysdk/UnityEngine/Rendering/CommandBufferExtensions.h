#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/FastMemoryFlags.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_COMMANDBUFFEREXTENSIONS_INTERNAL_SWITCHINTOFASTMEMORY_OFFSET UNITYSDK_OFFSET(0x15041060)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXTENSIONS_INTERNAL_SWITCHOUTOFFASTMEMORY_OFFSET UNITYSDK_OFFSET(0x15041080)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXTENSIONS_SWITCHINTOFASTMEMORY_OFFSET UNITYSDK_OFFSET(0x15041050)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXTENSIONS_SWITCHOUTOFFASTMEMORY_OFFSET UNITYSDK_OFFSET(0x15041070)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CommandBufferExtensions_TypeDefinitionIndex = 52164;

	class CommandBufferExtensions : public ::System::Object
	{
	public:
		static ::System::Void SwitchIntoFastMemory(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier E864C6EDC06D915A, ::UnityEngine::Rendering::FastMemoryFlags A241D5A8C2730496, ::System::Single B7F9E5C144AAE4FE, ::System::Boolean BA97FE523BE7F4DF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::FastMemoryFlags, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COMMANDBUFFEREXTENSIONS_SWITCHINTOFASTMEMORY_OFFSET))(BA7C6ED53DB25D8F, E864C6EDC06D915A, A241D5A8C2730496, B7F9E5C144AAE4FE, BA97FE523BE7F4DF);
		}

		static ::System::Void SwitchOutOfFastMemory(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier E864C6EDC06D915A, ::System::Boolean BA97FE523BE7F4DF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COMMANDBUFFEREXTENSIONS_SWITCHOUTOFFASTMEMORY_OFFSET))(BA7C6ED53DB25D8F, E864C6EDC06D915A, BA97FE523BE7F4DF);
		}

		static ::System::Void Internal_SwitchOutOfFastMemory(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier& AC56E011A0135032, ::System::Boolean BA97FE523BE7F4DF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COMMANDBUFFEREXTENSIONS_INTERNAL_SWITCHOUTOFFASTMEMORY_OFFSET))(BA7C6ED53DB25D8F, AC56E011A0135032, BA97FE523BE7F4DF);
		}

		static ::System::Void Internal_SwitchIntoFastMemory(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier& AC56E011A0135032, ::UnityEngine::Rendering::FastMemoryFlags A241D5A8C2730496, ::System::Single B7F9E5C144AAE4FE, ::System::Boolean BA97FE523BE7F4DF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier&, ::UnityEngine::Rendering::FastMemoryFlags, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COMMANDBUFFEREXTENSIONS_INTERNAL_SWITCHINTOFASTMEMORY_OFFSET))(BA7C6ED53DB25D8F, AC56E011A0135032, A241D5A8C2730496, B7F9E5C144AAE4FE, BA97FE523BE7F4DF);
		}
	};
}
