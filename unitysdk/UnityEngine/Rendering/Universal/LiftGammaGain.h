#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class Vector4Parameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIFTGAMMAGAIN_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D4F9A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIFTGAMMAGAIN_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14D4F990)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIFTGAMMAGAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4FA10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LiftGammaGain_TypeDefinitionIndex = 47381;

	class LiftGammaGain : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::Vector4Parameter* lift; // 0x38
		::UnityEngine::Rendering::Vector4Parameter* gamma; // 0x40
		::UnityEngine::Rendering::Vector4Parameter* gain; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIFTGAMMAGAIN__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIFTGAMMAGAIN_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIFTGAMMAGAIN_ISACTIVE_OFFSET))(this);
		}
	};
}
