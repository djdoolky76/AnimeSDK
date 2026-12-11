#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BAC8254B1CBEE1C6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA389590)
#define BAC8254B1CBEE1C6__CTOR_OFFSET UNITYSDK_OFFSET(0xA389560)

inline static constexpr unsigned int BAC8254B1CBEE1C6_TypeDefinitionIndex = 24697;

struct alignas(4) BAC8254B1CBEE1C6
{
	::miHoYo::HYG::Entities::Entity A77EBD699ED99C9A; // 0x10
	::System::Int32 E2EB93298F08D072; // 0x20
	::System::Boolean B486FE4843BC52E9; // 0x24
	::System::Boolean E4A3D1AD52A9AECA; // 0x25
	::System::Boolean ADB3A707AD479454; // 0x26

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity B4432849956BAF97, ::System::Int32 F9DDC8252BE69B4E, ::System::Boolean E5800D9407A2D9A2, ::System::Boolean AA42E5E4C6D1A694, ::System::Boolean ECD4297F32ED462F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BAC8254B1CBEE1C6__CTOR_OFFSET))(this, B4432849956BAF97, F9DDC8252BE69B4E, E5800D9407A2D9A2, AA42E5E4C6D1A694, ECD4297F32ED462F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BAC8254B1CBEE1C6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
