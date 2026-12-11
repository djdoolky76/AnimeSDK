#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResUpscaleFilter.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResolutionHandler_UpsamplerScheduleType.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResolutionType.h"

#define UNITYENGINE_RENDERING_GLOBALDYNAMICRESOLUTIONSETTINGS_NEWDEFAULT_OFFSET UNITYSDK_OFFSET(0x14CB3D50)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int GlobalDynamicResolutionSettings_TypeDefinitionIndex = 54319;

	struct alignas(4) GlobalDynamicResolutionSettings
	{
		::System::Boolean enabled; // 0x10
		::System::Boolean useMipBias; // 0x11
		::System::Boolean enableDLSS; // 0x12
		::System::Byte _padding0[0x1];
		::System::UInt32 DLSSPerfQualitySetting; // 0x14
		::UnityEngine::Rendering::DynamicResolutionHandler_UpsamplerScheduleType DLSSInjectionPoint; // 0x18
		::System::Boolean DLSSUseOptimalSettings; // 0x1C
		::System::Byte _padding1[0x3];
		::System::Single DLSSSharpness; // 0x20
		::System::Boolean fsrOverrideSharpness; // 0x24
		::System::Byte _padding2[0x3];
		::System::Single fsrSharpness; // 0x28
		::System::Single maxPercentage; // 0x2C
		::System::Single minPercentage; // 0x30
		::UnityEngine::Rendering::DynamicResolutionType dynResType; // 0x34
		::UnityEngine::Rendering::DynamicResUpscaleFilter upsampleFilter; // 0x35
		::System::Boolean forceResolution; // 0x36
		::System::Byte _padding3[0x1];
		::System::Single forcedPercentage; // 0x38
		::System::Single lowResTransparencyMinimumThreshold; // 0x3C
		::System::Single rayTracingHalfResThreshold; // 0x40

		/*
		static ::UnityEngine::Rendering::GlobalDynamicResolutionSettings NewDefault()
		{
			return ((::UnityEngine::Rendering::GlobalDynamicResolutionSettings(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GLOBALDYNAMICRESOLUTIONSETTINGS_NEWDEFAULT_OFFSET))();
		}
		*/
	};
}
