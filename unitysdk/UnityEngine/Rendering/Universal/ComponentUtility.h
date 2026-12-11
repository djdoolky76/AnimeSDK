#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }

#define UNITYENGINE_RENDERING_UNIVERSAL_COMPONENTUTILITY_ISUNIVERSALCAMERA_OFFSET UNITYSDK_OFFSET(0x14D5E3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMPONENTUTILITY_ISUNIVERSALLIGHT_OFFSET UNITYSDK_OFFSET(0x14D5E300)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ComponentUtility_TypeDefinitionIndex = 47432;

	class ComponentUtility : public ::System::Object
	{
	public:
		static ::System::Boolean IsUniversalLight(::UnityEngine::Light* F81CF1912C7BCBF9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMPONENTUTILITY_ISUNIVERSALLIGHT_OFFSET))(F81CF1912C7BCBF9);
		}

		static ::System::Boolean IsUniversalCamera(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMPONENTUTILITY_ISUNIVERSALCAMERA_OFFSET))(F5E5245F24835D14);
		}
	};
}
