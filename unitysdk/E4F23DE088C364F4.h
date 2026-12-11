#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define E4F23DE088C364F4_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x88CF160)
#define E4F23DE088C364F4_F88D2A645A4963F4_1_OFFSET UNITYSDK_OFFSET(0x88CF450)
#define E4F23DE088C364F4_F88D2A645A4963F4_2_OFFSET UNITYSDK_OFFSET(0x88CF6B0)
#define E4F23DE088C364F4_F88D2A645A4963F4_OFFSET UNITYSDK_OFFSET(0x88CF2B0)

inline static constexpr unsigned int E4F23DE088C364F4_TypeDefinitionIndex = 19584;

class E4F23DE088C364F4 : public ::System::Object
{
public:
	static ::System::Void E01ABC239F0E88C1(::UnityEngine::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + E4F23DE088C364F4_E01ABC239F0E88C1_OFFSET))(E6305A864FEE47A4);
	}

	static ::System::Void F88D2A645A4963F4(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier AC56E011A0135032, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + E4F23DE088C364F4_F88D2A645A4963F4_OFFSET))(BA7C6ED53DB25D8F, AC56E011A0135032, B47406B3403FBBD5, E004F88A6FE0D102);
	}

	static ::System::Void F88D2A645A4963F4_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier E82EDB15B6C516A7, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderTargetIdentifier E3BFEC822C6B4AC6, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + E4F23DE088C364F4_F88D2A645A4963F4_1_OFFSET))(BA7C6ED53DB25D8F, E82EDB15B6C516A7, BF04C619124A4337, BAC14884D4D80EE7, E3BFEC822C6B4AC6, F9DE469612557F2E, A62E16CE1638A02A);
	}

	static ::System::Void F88D2A645A4963F4_2(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier AC56E011A0135032, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + E4F23DE088C364F4_F88D2A645A4963F4_2_OFFSET))(BA7C6ED53DB25D8F, AC56E011A0135032, B47406B3403FBBD5, E004F88A6FE0D102, F9DE469612557F2E, A62E16CE1638A02A);
	}
};
