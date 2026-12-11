#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace System { class Object; }
namespace UnityEngine::Rendering { template <typename T> class VolumeParameter_1; }

#define MIHOYO_HYG_OVERRIDEINDIRECTLIGHTFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0x8C25230)
#define MIHOYO_HYG_OVERRIDEINDIRECTLIGHTFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C25690)
#define MIHOYO_HYG_OVERRIDEINDIRECTLIGHTFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x8C25220)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideIndirectLightFeature_TypeDefinitionIndex = 2068;

	class OverrideIndirectLightFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::UnityEngine::Rendering::VolumeParameter_1<::System::Object*>* indirectDiffuseType; // 0x18
		::UnityEngine::Rendering::VolumeParameter_1<::System::Object*>* indirectSpecularType; // 0x20
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* highPrecisionSpecular; // 0x28
		::UnityEngine::Rendering::VolumeParameter_1<::System::Object*>* resolveQuality; // 0x30
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* upsample; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINDIRECTLIGHTFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINDIRECTLIGHTFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINDIRECTLIGHTFEATURE_APPLY_OFFSET))(this);
		}
	};
}
