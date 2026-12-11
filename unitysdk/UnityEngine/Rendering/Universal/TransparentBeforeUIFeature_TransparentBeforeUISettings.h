#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"

namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIFeature_CustomCameraSettings; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIFeature_FilterSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_TRANSPARENTBEFOREUISETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2A380)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentBeforeUIFeature_TransparentBeforeUISettings_TypeDefinitionIndex = 47918;

	class TransparentBeforeUIFeature_TransparentBeforeUISettings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent Event; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_FilterSettings* filterSettings; // 0x18
		::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_CustomCameraSettings* cameraSettings; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_TRANSPARENTBEFOREUISETTINGS__CTOR_OFFSET))(this);
		}
	};
}
