#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

#define EF1A55B5DC0FB8E1_E5E86BF25F076124__CTOR_OFFSET UNITYSDK_OFFSET(0xB429350)

inline static constexpr unsigned int EF1A55B5DC0FB8E1_E5E86BF25F076124_TypeDefinitionIndex = 831;

class EF1A55B5DC0FB8E1_E5E86BF25F076124 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10
	::System::Boolean E101F2B7B293ABE9; // 0x20
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1_E5E86BF25F076124__CTOR_OFFSET))(this);
	}
};
