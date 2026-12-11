#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLSSRenderer_Settings.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalAA_Settings.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_ANTIALIASINGFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0x8650070)
#define MIHOYO_HYG_ANTIALIASINGFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x8650300)
#define MIHOYO_HYG_ANTIALIASINGFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x8650360)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AntiAliasingFeature_TypeDefinitionIndex = 297;

	class AntiAliasingFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::UnityEngine::Rendering::Universal::AntialiasingQuality antialiasingQuality; // 0x18
		::System::Boolean fsr2SMAA; // 0x1C
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::TemporalAA_Settings taaSettings; // 0x20
		::DLSSRenderer_Settings dlssSettings; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
