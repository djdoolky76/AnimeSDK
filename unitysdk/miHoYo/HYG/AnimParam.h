#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

#define MIHOYO_HYG_ANIMPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xAC54DB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnimParam_TypeDefinitionIndex = 4656;

	class AnimParam : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag animtag; // 0x10
		::miHoYo::HYG::MovementMode mode; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMPARAM__CTOR_OFFSET))(this);
		}
	};
}
