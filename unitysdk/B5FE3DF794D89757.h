#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B5FE3DF794D89757_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA3C5730)
#define B5FE3DF794D89757__CCTOR_OFFSET UNITYSDK_OFFSET(0xA3C5D60)
#define B5FE3DF794D89757__CTOR_OFFSET UNITYSDK_OFFSET(0xA3C5D50)

inline static constexpr unsigned int B5FE3DF794D89757_TypeDefinitionIndex = 24764;

struct alignas(4) B5FE3DF794D89757
{
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_B0FAE3E394B8CE1C()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(B5FE3DF794D89757_TypeDefinitionIndex)->GetStaticField(0xA300, 2);
	}
	::miHoYo::HYG::Entities::Entity A77EBD699ED99C9A; // 0x10
	::System::Int32 E2EB93298F08D072; // 0x20
	::System::Boolean B486FE4843BC52E9; // 0x24

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity B4432849956BAF97, ::System::Int32 F9DDC8252BE69B4E, ::System::Boolean E5800D9407A2D9A2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + B5FE3DF794D89757__CTOR_OFFSET))(this, B4432849956BAF97, F9DDC8252BE69B4E, E5800D9407A2D9A2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B5FE3DF794D89757__CCTOR_OFFSET))();
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B5FE3DF794D89757_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
