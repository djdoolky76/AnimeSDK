#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SkyOctaResolution.h"
#include "unitysdk/SkyRenderResolution.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

#define SKYPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14E60980)
#define SKYPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E609C0)

inline static constexpr unsigned int SkyPassSettings_TypeDefinitionIndex = 48034;

class SkyPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
{
public:
	::System::Boolean isEnabled; // 0x18
	::System::Byte _padding0[0x3];
	::SkyRenderResolution resolution; // 0x1C
	::SkyOctaResolution skyOctaSize; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYPASSSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + SKYPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
	}
};
