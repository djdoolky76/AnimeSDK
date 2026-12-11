#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"
#include "unitysdk/miHoYo/HYG/ShaderQualityFeature_ShaderQualityTier.h"

#define MIHOYO_HYG_SHADERQUALITYFEATURE_APPLYSHADERQUALITYKEYWORDS_OFFSET UNITYSDK_OFFSET(0xC8D03E0)
#define MIHOYO_HYG_SHADERQUALITYFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xC8D0340)
#define MIHOYO_HYG_SHADERQUALITYFEATURE_GET_QUALITYTIER_OFFSET UNITYSDK_OFFSET(0xC8D0510)
#define MIHOYO_HYG_SHADERQUALITYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D0500)
#define MIHOYO_HYG_SHADERQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xC8D04F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShaderQualityFeature_TypeDefinitionIndex = 14742;

	class ShaderQualityFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		// static const ::System::String* cKeywordHigh; // 0x0
		// static const ::System::String* cKeywordMedium; // 0x0
		// static const ::System::String* cKeywordLow; // 0x0
		::miHoYo::HYG::ShaderQualityFeature_ShaderQualityTier shaderQualityTier; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERQUALITYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERQUALITYFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::miHoYo::HYG::ShaderQualityFeature_ShaderQualityTier get_QualityTier()
		{
			return ((::miHoYo::HYG::ShaderQualityFeature_ShaderQualityTier(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERQUALITYFEATURE_GET_QUALITYTIER_OFFSET))(this);
		}

		static ::System::Void ApplyShaderQualityKeywords(::miHoYo::HYG::ShaderQualityFeature_ShaderQualityTier EA19F7EF1FB162EC)
		{
			return ((::System::Void(*)(::miHoYo::HYG::ShaderQualityFeature_ShaderQualityTier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERQUALITYFEATURE_APPLYSHADERQUALITYKEYWORDS_OFFSET))(EA19F7EF1FB162EC);
		}
	};
}
