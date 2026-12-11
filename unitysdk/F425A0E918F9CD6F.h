#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F425A0E918F9CD6F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBCBD050)
#define F425A0E918F9CD6F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBCBD010)
#define F425A0E918F9CD6F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBCBD030)
#define F425A0E918F9CD6F_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0xBCBD020)
#define F425A0E918F9CD6F_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0xBCBD000)
#define F425A0E918F9CD6F__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBD040)

inline static constexpr unsigned int F425A0E918F9CD6F_TypeDefinitionIndex = 10461;

struct alignas(4) F425A0E918F9CD6F
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + F425A0E918F9CD6F__CTOR_OFFSET))(this, E7316DFDCC1D3725);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + F425A0E918F9CD6F_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F425A0E918F9CD6F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + F425A0E918F9CD6F_E5AA619F6C7DBE10_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F425A0E918F9CD6F_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F425A0E918F9CD6F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
