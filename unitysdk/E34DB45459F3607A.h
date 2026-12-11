#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class BE2C91B2E66A4CD0;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E34DB45459F3607A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCDECAE0)
#define E34DB45459F3607A_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xCDECC80)
#define E34DB45459F3607A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCDECAD0)
#define E34DB45459F3607A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCDECAB0)
#define E34DB45459F3607A_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xCDECAA0)
#define E34DB45459F3607A__CTOR_OFFSET UNITYSDK_OFFSET(0xCDECAC0)

inline static constexpr unsigned int E34DB45459F3607A_TypeDefinitionIndex = 16350;

struct alignas(8) E34DB45459F3607A
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x10
	::System::Byte _padding0[0x4];
	::BE2C91B2E66A4CD0* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + E34DB45459F3607A__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + E34DB45459F3607A_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	::BE2C91B2E66A4CD0* BAEA7504BA9E4F9B()
	{
		return ((::BE2C91B2E66A4CD0*(*)(::PVOID))((::PBYTE)hIl2Cpp + E34DB45459F3607A_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::BE2C91B2E66A4CD0* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::BE2C91B2E66A4CD0*))((::PBYTE)hIl2Cpp + E34DB45459F3607A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E34DB45459F3607A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + E34DB45459F3607A_B5C5CC241A53D4E4_OFFSET))(this);
	}
};
