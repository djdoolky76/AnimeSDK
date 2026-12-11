#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_BLURRYTRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA847010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlurryTrackingInfo_TypeDefinitionIndex = 3237;

	class BlurryTrackingInfo : public ::System::Object
	{
	public:
		::System::UInt64 trankingGuid; // 0x10
		::System::Single refreshEffectRange; // 0x18
		::System::Boolean isBlurryTracking; // 0x1C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 effectPosition; // 0x20
		::System::Single range; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURRYTRACKINGINFO__CTOR_OFFSET))(this);
		}
	};
}
