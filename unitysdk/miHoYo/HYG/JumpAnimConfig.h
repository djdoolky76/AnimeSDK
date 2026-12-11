#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_JUMPANIMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB9F0430)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JumpAnimConfig_TypeDefinitionIndex = 1130;

	class JumpAnimConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag startTag; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag airTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag landTag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPANIMCONFIG__CTOR_OFFSET))(this);
		}
	};
}
