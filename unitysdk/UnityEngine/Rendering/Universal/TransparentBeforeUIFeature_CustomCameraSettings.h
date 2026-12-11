#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_CUSTOMCAMERASETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2A5F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentBeforeUIFeature_CustomCameraSettings_TypeDefinitionIndex = 47920;

	class TransparentBeforeUIFeature_CustomCameraSettings : public ::System::Object
	{
	public:
		::System::Boolean overrideCamera; // 0x10
		::System::Boolean restoreCamera; // 0x11
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector4 offset; // 0x14
		::System::Single cameraFieldOfView; // 0x24
		::System::Boolean orthographic; // 0x28
		::System::Byte _padding1[0x3];
		::System::Single orthographicSize; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_CUSTOMCAMERASETTINGS__CTOR_OFFSET))(this);
		}
	};
}
