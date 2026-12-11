#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_BASEQUALITYFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xBEA4890)
#define MIHOYO_HYG_BASEQUALITYFEATURE_RELEASERUNTIME_OFFSET UNITYSDK_OFFSET(0xBEA47F0)
#define MIHOYO_HYG_BASEQUALITYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA47C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BaseQualityFeature_TypeDefinitionIndex = 11038;

	class BaseQualityFeature : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEQUALITYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void ReleaseRuntime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEQUALITYFEATURE_RELEASERUNTIME_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEQUALITYFEATURE_APPLY_OFFSET))(this);
		}
	};
}
