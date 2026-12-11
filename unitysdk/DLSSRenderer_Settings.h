#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define DLSSRENDERER_SETTINGS_CREATE_OFFSET UNITYSDK_OFFSET(0x14E64090)

inline static constexpr unsigned int DLSSRenderer_Settings_TypeDefinitionIndex = 48057;

struct alignas(4) DLSSRenderer_Settings
{
	::System::Int32 jitterPhaseCountPow; // 0x10
	::System::Single jitterScale; // 0x14
	::UnityEngine::Vector2 jitterRaw; // 0x18
	::System::Single sharpness; // 0x20
	::System::Single mipBias; // 0x24
	::System::Int32 jitterFrameCountOffset; // 0x28

	/*
	static ::DLSSRenderer_Settings Create()
	{
		return ((::DLSSRenderer_Settings(*)())((::PBYTE)hIl2Cpp + DLSSRENDERER_SETTINGS_CREATE_OFFSET))();
	}
	*/
};
