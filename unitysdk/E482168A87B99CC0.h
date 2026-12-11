#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E482168A87B99CC0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB21B9B0)

inline static constexpr unsigned int E482168A87B99CC0_TypeDefinitionIndex = 6726;

struct alignas(8) E482168A87B99CC0
{
	::F348862B01437127 E56702FC226812A8; // 0x10
	::System::UInt32 B097E863EE0FD873; // 0x28
	::System::Byte _padding0[0x4];
	::System::Action_3<::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*, ::System::Boolean>* A735402A89F3A392; // 0x30

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E482168A87B99CC0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
