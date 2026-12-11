#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FCA0363B0A7CB086_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98AE1B0)
#define FCA0363B0A7CB086__CTOR_OFFSET UNITYSDK_OFFSET(0x98AE2E0)

inline static constexpr unsigned int FCA0363B0A7CB086_TypeDefinitionIndex = 22019;

struct alignas(8) FCA0363B0A7CB086
{
	::System::String* B7E1D5D8A7BF236E; // 0x10
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F74CAA39F6EA7F50; // 0x18

	::System::Void _ctor(::System::String* AE7193F34748BCC2, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + FCA0363B0A7CB086__CTOR_OFFSET))(this, AE7193F34748BCC2, AB86B43DFE29D347);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FCA0363B0A7CB086_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
