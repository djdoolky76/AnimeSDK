#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Behaviour.h"
#include "unitysdk/UnityEngine/HYGAvatarInitConfig.h"
#include "unitysdk/UnityEngine/HYGAvatar_RendererModule.h"

#define UNITYENGINE_HYGAVATAR_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x150C9490)
#define UNITYENGINE_HYGAVATAR_GET_RENDERERMODULE_OFFSET UNITYSDK_OFFSET(0x150C94A0)
#define UNITYENGINE_HYGAVATAR_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x150C9480)

namespace UnityEngine
{
	inline static constexpr unsigned int HYGAvatar_TypeDefinitionIndex = 61001;

	class HYGAvatar : public ::UnityEngine::Behaviour
	{
	public:
		::System::Boolean Initialize(::UnityEngine::HYGAvatarInitConfig& F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::HYGAvatarInitConfig&))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATAR_INITIALIZE_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean get_isInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATAR_GET_ISINITIALIZED_OFFSET))(this);
		}

		::UnityEngine::HYGAvatar_RendererModule get_rendererModule()
		{
			return ((::UnityEngine::HYGAvatar_RendererModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATAR_GET_RENDERERMODULE_OFFSET))(this);
		}
	};
}
