#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CustomShadowCascade; }
namespace miHoYo::HYG { class OverrideCustomLightShadow; }
namespace miHoYo::HYG { class OverrideCustomPerObjectShadow; }
namespace miHoYo::HYG { class OverrideCustomShader; }

#define MIHOYO_HYG_OVERRIDESHADOWFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xAD78AB0)
#define MIHOYO_HYG_OVERRIDESHADOWFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD78970)
#define MIHOYO_HYG_OVERRIDESHADOWFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xAD78960)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideShadowFeature_TypeDefinitionIndex = 5079;

	class OverrideShadowFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Boolean overrideCascades; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::CustomShadowCascade*>* Cascades; // 0x20
		::miHoYo::HYG::OverrideCustomShader* shadow; // 0x28
		::miHoYo::HYG::OverrideCustomLightShadow* LightShadow; // 0x30
		::miHoYo::HYG::OverrideCustomPerObjectShadow* PerObjectShadow; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHADOWFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHADOWFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHADOWFEATURE_APPLY_OFFSET))(this);
		}
	};
}
