#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"
#include "unitysdk/VolumeNoise_NoiseQuality.h"

#define VOLUMETRICFOGPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14EF0050)
#define VOLUMETRICFOGPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF0030)

inline static constexpr unsigned int VolumetricFogPassSettings_TypeDefinitionIndex = 48357;

class VolumetricFogPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
{
public:
	::System::Boolean enabled; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 gridPixelSize; // 0x1C
	::System::Int32 gridSizeZ; // 0x20
	::VolumeNoise_NoiseQuality noiseQuality; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGPASSSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
	}
};
