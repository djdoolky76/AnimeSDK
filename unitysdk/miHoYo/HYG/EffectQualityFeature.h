#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"
#include "unitysdk/miHoYo/HYG/EffectQualityFeature_EffectShaderTier.h"

#define MIHOYO_HYG_EFFECTQUALITYFEATURE_APPLYEFFECTSHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0xA723000)
#define MIHOYO_HYG_EFFECTQUALITYFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xA723130)
#define MIHOYO_HYG_EFFECTQUALITYFEATURE_GET_PARTICLELODQUALITY_OFFSET UNITYSDK_OFFSET(0xA723100)
#define MIHOYO_HYG_EFFECTQUALITYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xA723110)
#define MIHOYO_HYG_EFFECTQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xA722FF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectQualityFeature_TypeDefinitionIndex = 25891;

	class EffectQualityFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		// static const ::System::String* cKeywordHigh; // 0x0
		// static const ::System::String* cKeywordLow; // 0x0
		// static const ::System::String* cKeywordMediumLegacy; // 0x0
		::System::Int32 particleLODQuality; // 0x18
		::miHoYo::HYG::EffectQualityFeature_EffectShaderTier effectShaderTier; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTQUALITYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		static ::System::Void ApplyEffectShaderKeywords(::miHoYo::HYG::EffectQualityFeature_EffectShaderTier EA19F7EF1FB162EC)
		{
			return ((::System::Void(*)(::miHoYo::HYG::EffectQualityFeature_EffectShaderTier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTQUALITYFEATURE_APPLYEFFECTSHADERKEYWORDS_OFFSET))(EA19F7EF1FB162EC);
		}

		::System::Int32 get_ParticleLODQuality()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTQUALITYFEATURE_GET_PARTICLELODQUALITY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTQUALITYFEATURE_APPLY_OFFSET))(this);
		}
	};
}
