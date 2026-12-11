#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MovementSourceType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FFE104A57658FFA3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0ABE90)
#define FFE104A57658FFA3_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA0AC090)
#define FFE104A57658FFA3_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA0AC080)

inline static constexpr unsigned int FFE104A57658FFA3_TypeDefinitionIndex = 2617;

struct alignas(4) FFE104A57658FFA3
{
	::miHoYo::HYG::Entities::MovementSourceType F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FFE104A57658FFA3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::MovementSourceType BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::MovementSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE104A57658FFA3_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::MovementSourceType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MovementSourceType))((::PBYTE)hIl2Cpp + FFE104A57658FFA3_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
