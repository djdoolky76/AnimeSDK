#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_PassData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class ShallowWaterFeature_ShallowWaterPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_DATA_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DC4A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_DATA_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DC4A20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC4A60)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ShallowWaterFeature_ShallowWaterPass_Data_TypeDefinitionIndex = 47691;

	class ShallowWaterFeature_ShallowWaterPass_Data : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassData
	{
	public:
		::System::Nullable_1<::System::Object*> indirectBrush; // 0x98
		::System::Byte _padding0[0x18];
		::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature_ShallowWaterPass_Settings* _settings; // 0xB8
		::UnityEngine::Vector3 cameraPositionHistory_1; // 0xC0
		::UnityEngine::Vector3 cameraPositionHistory_2; // 0xCC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle temp; // 0xD8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle gradient; // 0xE0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle heightOutput; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_DATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_DATA_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_DATA_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
