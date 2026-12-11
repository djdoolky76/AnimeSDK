#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class StateAnimData; }

#define E4822E87E575CC4D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC2391F0)
#define E4822E87E575CC4D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC2391C0)
#define E4822E87E575CC4D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC2391E0)
#define E4822E87E575CC4D__CTOR_OFFSET UNITYSDK_OFFSET(0xC2391D0)

inline static constexpr unsigned int E4822E87E575CC4D_TypeDefinitionIndex = 12036;

struct alignas(8) E4822E87E575CC4D
{
	::miHoYo::HYG::GameplayTags::GameplayTag BA4ACEA2C46A3AEE; // 0x10
	::System::Int32 EE14269C48BAEEE1; // 0x14
	::miHoYo::HYG::Entities::StateAnimData* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + E4822E87E575CC4D__CTOR_OFFSET))(this, F64ED9382B04CF2F, A49D34EC4D431153);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::StateAnimData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::StateAnimData*))((::PBYTE)hIl2Cpp + E4822E87E575CC4D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::StateAnimData* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::StateAnimData*(*)(::PVOID))((::PBYTE)hIl2Cpp + E4822E87E575CC4D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4822E87E575CC4D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
