#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/OverrideFeatureEnable_FeatureEnableSetting_ERenderDataType.h"

namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class ScriptableRendererData; }

#define MIHOYO_HYG_OVERRIDEFEATUREENABLE_FEATUREENABLESETTING_GETRENDERERDATA_OFFSET UNITYSDK_OFFSET(0xCAA3F40)
#define MIHOYO_HYG_OVERRIDEFEATUREENABLE_FEATUREENABLESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA41D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideFeatureEnable_FeatureEnableSetting_TypeDefinitionIndex = 1616;

	class OverrideFeatureEnable_FeatureEnableSetting : public ::System::Object
	{
	public:
		::miHoYo::HYG::OverrideFeatureEnable_FeatureEnableSetting_ERenderDataType rendererDataType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* featureName; // 0x18
		::System::Boolean bEnable; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFEATUREENABLE_FEATUREENABLESETTING__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ScriptableRendererData* GetRendererData()
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRendererData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFEATUREENABLE_FEATUREENABLESETTING_GETRENDERERDATA_OFFSET))(this);
		}
	};
}
