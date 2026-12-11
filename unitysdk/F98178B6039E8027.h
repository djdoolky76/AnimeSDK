#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionContext.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F98178B6039E8027_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9A99050)
#define F98178B6039E8027_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9A99210)
#define F98178B6039E8027_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9A99230)

inline static constexpr unsigned int F98178B6039E8027_TypeDefinitionIndex = 2214;

struct alignas(4) F98178B6039E8027
{
	::miHoYo::HYG::Entities::InteractionContext F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F98178B6039E8027_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::InteractionContext E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionContext))((::PBYTE)hIl2Cpp + F98178B6039E8027_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::InteractionContext BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::InteractionContext(*)(::PVOID))((::PBYTE)hIl2Cpp + F98178B6039E8027_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
