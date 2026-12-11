#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

#define DEPTHOFFIELDPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14DB50F0)
#define DEPTHOFFIELDPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB50E0)

inline static constexpr unsigned int DepthOfFieldPassSettings_TypeDefinitionIndex = 47647;

class DepthOfFieldPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
{
public:
	::System::Boolean isEnabled; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPTHOFFIELDPASSSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + DEPTHOFFIELDPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
	}
};
