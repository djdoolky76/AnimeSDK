#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SSAO_RenderResolution.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

#define GTAOPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14D4E390)
#define GTAOPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4E360)

inline static constexpr unsigned int GTAOPassSettings_TypeDefinitionIndex = 47353;

class GTAOPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
{
public:
	::System::Boolean isEnabled; // 0x18
	::System::Byte _padding0[0x3];
	::SSAO_RenderResolution renderSize; // 0x1C
	::System::Boolean lowResHorizontal; // 0x20
	::System::Byte _padding1[0x3];
	::System::Int32 sliceSampler; // 0x24
	::System::Boolean useTemporalJitter; // 0x28
	::System::Byte _padding2[0x3];
	::System::Single maxRadius; // 0x2C
	::System::Boolean upsampleOn; // 0x30
	::System::Boolean useTemporalFilter; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GTAOPASSSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + GTAOPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
	}
};
