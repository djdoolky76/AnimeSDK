#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_BGMTRIGGERPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x989F7D0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int BGMTriggerPoint_TypeDefinitionIndex = 21974;

	class BGMTriggerPoint : public ::System::Object
	{
	public:
		::System::Single ratio; // 0x10
		::System::UInt32 state; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_BGMTRIGGERPOINT__CTOR_OFFSET))(this);
		}
	};
}
