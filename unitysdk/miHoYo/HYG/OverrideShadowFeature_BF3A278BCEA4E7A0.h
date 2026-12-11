#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineAsset; }
namespace miHoYo::HYG { class CustomShadowCascade; }

#define MIHOYO_HYG_OVERRIDESHADOWFEATURE_BF3A278BCEA4E7A0_EDDF3C6F4636D654_OFFSET UNITYSDK_OFFSET(0xAD78D50)
#define MIHOYO_HYG_OVERRIDESHADOWFEATURE_BF3A278BCEA4E7A0__CTOR_OFFSET UNITYSDK_OFFSET(0xAD78D40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideShadowFeature_BF3A278BCEA4E7A0_TypeDefinitionIndex = 5078;

	class OverrideShadowFeature_BF3A278BCEA4E7A0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* E7599D4B036C9140; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHADOWFEATURE_BF3A278BCEA4E7A0__CTOR_OFFSET))(this);
		}

		::System::Boolean EDDF3C6F4636D654(::miHoYo::HYG::CustomShadowCascade* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::CustomShadowCascade*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHADOWFEATURE_BF3A278BCEA4E7A0_EDDF3C6F4636D654_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
