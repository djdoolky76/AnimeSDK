#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace LeTai::TrueShadow { class TrueShadow; }

#define LETAI_TRUESHADOW_DISABLESHADOWCACHE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13CFA770)
#define LETAI_TRUESHADOW_DISABLESHADOWCACHE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13CFA630)
#define LETAI_TRUESHADOW_DISABLESHADOWCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFA750)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int DisableShadowCache_TypeDefinitionIndex = 60382;

	class DisableShadowCache : public ::UnityEngine::MonoBehaviour
	{
	public:
		::LeTai::TrueShadow::TrueShadow* shadow; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_DISABLESHADOWCACHE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_DISABLESHADOWCACHE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_DISABLESHADOWCACHE_ONDISABLE_OFFSET))(this);
		}
	};
}
