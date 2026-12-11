#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_PassData.h"

namespace UnityEngine::Rendering::Universal::Internal { class BottomViewFeature_BottomViewPass_Settings; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_DATA_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DC9C50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_DATA_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DC9C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC9CA0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BottomViewFeature_BottomViewPass_Data_TypeDefinitionIndex = 47703;

	class BottomViewFeature_BottomViewPass_Data : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassData
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::BottomViewFeature_BottomViewPass_Settings* _settings; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_DATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_DATA_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_DATA_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
