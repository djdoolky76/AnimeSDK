#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_SPLASHSCREEN_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x15029420)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SplashScreen_TypeDefinitionIndex = 51941;

	class SplashScreen : public ::System::Object
	{
	public:
		static ::System::Boolean get_isFinished()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPLASHSCREEN_GET_ISFINISHED_OFFSET))();
		}
	};
}
