#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/InitPlayerStep.h"

namespace System { class String; }

#define MIHOYO_HYG_CREATEPLAYERCTRL_ANIMATIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xADB2C80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatePlayerCtrl_AnimationConfig_TypeDefinitionIndex = 5184;

	class CreatePlayerCtrl_AnimationConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::InitPlayerStep step; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* aniName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_ANIMATIONCONFIG__CTOR_OFFSET))(this);
		}
	};
}
