#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E670CC11D6884A5B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD1AE310)
#define E670CC11D6884A5B_BB6E8F0B2FC8C6A5_OFFSET UNITYSDK_OFFSET(0xD1AE4B0)
#define E670CC11D6884A5B_F8CBFB9CC7ABF186_OFFSET UNITYSDK_OFFSET(0xD1AE4C0)
#define E670CC11D6884A5B__CTOR_OFFSET UNITYSDK_OFFSET(0xD1AE4D0)

inline static constexpr unsigned int E670CC11D6884A5B_TypeDefinitionIndex = 17539;

struct alignas(4) E670CC11D6884A5B
{
	::miHoYo::HYG::Entities::Entity F929469B58E1E9D0; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity B6BFD0DD2CDD05E2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E670CC11D6884A5B__CTOR_OFFSET))(this, B6BFD0DD2CDD05E2);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E670CC11D6884A5B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity BB6E8F0B2FC8C6A5()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E670CC11D6884A5B_BB6E8F0B2FC8C6A5_OFFSET))(this);
	}

	::System::Void F8CBFB9CC7ABF186(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E670CC11D6884A5B_F8CBFB9CC7ABF186_OFFSET))(this, E195662459BB85EA);
	}
};
