#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/ColorConversionFeature_ConversionMode.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D93D60)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorConversionFeature_PassSettings_TypeDefinitionIndex = 47552;

	class ColorConversionFeature_PassSettings : public ::System::Object
	{
	public:
		::System::Boolean blitsToCameraTarget; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_ConversionMode conversionMode; // 0x14
		::UnityEngine::Shader* coreBlit; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
