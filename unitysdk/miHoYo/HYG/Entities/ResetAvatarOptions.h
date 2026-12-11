#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_ENTITIES_RESETAVATAROPTIONS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xC7D4150)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ResetAvatarOptions_TypeDefinitionIndex = 14308;

	struct alignas(4) ResetAvatarOptions
	{
		::System::Boolean shouldResetPosition; // 0x10

		/*
		static ::miHoYo::HYG::Entities::ResetAvatarOptions get_Default()
		{
			return ((::miHoYo::HYG::Entities::ResetAvatarOptions(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_RESETAVATAROPTIONS_GET_DEFAULT_OFFSET))();
		}
		*/
	};
}
