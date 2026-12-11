#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define F23A94A2FE662508_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8B8D900)
#define F23A94A2FE662508_F6DA10C724B52A2A_OFFSET UNITYSDK_OFFSET(0x8B8DA90)
#define F23A94A2FE662508_FD5492E4EFCE9B01_OFFSET UNITYSDK_OFFSET(0x8B8DA80)
#define F23A94A2FE662508__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8DAA0)

inline static constexpr unsigned int F23A94A2FE662508_TypeDefinitionIndex = 20659;

struct alignas(8) F23A94A2FE662508
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* A7594FA4F33D4BBA; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* E734EE0449B1B1DC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet*))((::PBYTE)hIl2Cpp + F23A94A2FE662508__CTOR_OFFSET))(this, E734EE0449B1B1DC);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F23A94A2FE662508_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FD5492E4EFCE9B01(::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet*))((::PBYTE)hIl2Cpp + F23A94A2FE662508_FD5492E4EFCE9B01_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* F6DA10C724B52A2A()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet*(*)(::PVOID))((::PBYTE)hIl2Cpp + F23A94A2FE662508_F6DA10C724B52A2A_OFFSET))(this);
	}
};
