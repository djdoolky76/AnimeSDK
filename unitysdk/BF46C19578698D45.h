#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace miHoYo::HYG::Entities { class LCStateManager; }
namespace miHoYo::HYG::GameplayAbilities { class LCAbilitySystem; }

#define BF46C19578698D45_A308C0C3E857A671_OFFSET UNITYSDK_OFFSET(0xA076C10)
#define BF46C19578698D45_A7C0071F128F12ED_OFFSET UNITYSDK_OFFSET(0xA076BE0)
#define BF46C19578698D45_AEDE464755FC8828_OFFSET UNITYSDK_OFFSET(0xA076BD0)
#define BF46C19578698D45_B462BC2673DBA571_OFFSET UNITYSDK_OFFSET(0xA076BC0)
#define BF46C19578698D45_BD444F54F3CD5362_OFFSET UNITYSDK_OFFSET(0xA076B80)
#define BF46C19578698D45_E1D020ADE8D40FD9_OFFSET UNITYSDK_OFFSET(0xA076B90)
#define BF46C19578698D45_FAF6B9BB9D99E930_OFFSET UNITYSDK_OFFSET(0xA076BF0)
#define BF46C19578698D45_FB970E3618264838_OFFSET UNITYSDK_OFFSET(0xA076C00)
#define BF46C19578698D45__CTOR_OFFSET UNITYSDK_OFFSET(0xA076BA0)

inline static constexpr unsigned int BF46C19578698D45_TypeDefinitionIndex = 2506;

struct alignas(8) BF46C19578698D45
{
	::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* B7B5ED011D298C0C; // 0x10
	::miHoYo::HYG::Entities::LCStateManager* B1E99410B9561807; // 0x18
	::miHoYo::HYG::Entities::Entity E26CA9824DDCEEC4; // 0x20
	::miHoYo::HYG::GameSceneAccessor F7EA708F232A701C; // 0x30

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* EB95363A2021C835, ::miHoYo::HYG::Entities::LCStateManager* BA87159BE36BEA01, ::miHoYo::HYG::Entities::Entity F4CF42920D11D915, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*, ::miHoYo::HYG::Entities::LCStateManager*, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + BF46C19578698D45__CTOR_OFFSET))(this, EB95363A2021C835, BA87159BE36BEA01, F4CF42920D11D915, E15E6FFE3340D730);
	}

	::System::Void BD444F54F3CD5362(::miHoYo::HYG::GameSceneAccessor E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + BF46C19578698D45_BD444F54F3CD5362_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E1D020ADE8D40FD9(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BF46C19578698D45_E1D020ADE8D40FD9_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::LCStateManager* B462BC2673DBA571()
	{
		return ((::miHoYo::HYG::Entities::LCStateManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF46C19578698D45_B462BC2673DBA571_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity AEDE464755FC8828()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BF46C19578698D45_AEDE464755FC8828_OFFSET))(this);
	}

	::miHoYo::HYG::GameSceneAccessor A7C0071F128F12ED()
	{
		return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + BF46C19578698D45_A7C0071F128F12ED_OFFSET))(this);
	}

	::System::Void FAF6B9BB9D99E930(::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*))((::PBYTE)hIl2Cpp + BF46C19578698D45_FAF6B9BB9D99E930_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FB970E3618264838(::miHoYo::HYG::Entities::LCStateManager* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCStateManager*))((::PBYTE)hIl2Cpp + BF46C19578698D45_FB970E3618264838_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* A308C0C3E857A671()
	{
		return ((::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF46C19578698D45_A308C0C3E857A671_OFFSET))(this);
	}
};
