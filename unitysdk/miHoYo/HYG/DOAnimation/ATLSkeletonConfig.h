#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_DOANIMATION_ATLSKELETONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC53E2F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int ATLSkeletonConfig_TypeDefinitionIndex = 1414;

	class ATLSkeletonConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag skeletonTag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ATLSKELETONCONFIG__CTOR_OFFSET))(this);
		}
	};
}
