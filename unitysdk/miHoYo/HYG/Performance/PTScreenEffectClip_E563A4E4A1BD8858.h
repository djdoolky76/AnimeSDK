#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace miHoYo::HYG::Performance { class PTScreenEffectClip_E8A694CC79A882DC; }

#define MIHOYO_HYG_PERFORMANCE_PTSCREENEFFECTCLIP_E563A4E4A1BD8858_B9E5098EED51F3A8_OFFSET UNITYSDK_OFFSET(0x9FE1120)
#define MIHOYO_HYG_PERFORMANCE_PTSCREENEFFECTCLIP_E563A4E4A1BD8858__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE0D00)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTScreenEffectClip_E563A4E4A1BD8858_TypeDefinitionIndex = 23597;

	class PTScreenEffectClip_E563A4E4A1BD8858 : public ::System::Object
	{
	public:
		::System::Type* F001312809ED3B48; // 0x10
		::miHoYo::HYG::Performance::PTScreenEffectClip_E8A694CC79A882DC* E9A0623BF57EBCD1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSCREENEFFECTCLIP_E563A4E4A1BD8858__CTOR_OFFSET))(this);
		}

		::System::Void B9E5098EED51F3A8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSCREENEFFECTCLIP_E563A4E4A1BD8858_B9E5098EED51F3A8_OFFSET))(this);
		}
	};
}
