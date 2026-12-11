#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_PassData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatCanvasPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_DATA_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14E5FE20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_DATA_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14E5FE30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5FE70)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatCanvasPass_Data_TypeDefinitionIndex = 48023;

	class SplatFeature_SplatCanvasPass_Data : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassData
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings* _settings; // 0x98
		::UnityEngine::Vector3 cameraPositionHistory; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_DATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_DATA_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_DATA_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
