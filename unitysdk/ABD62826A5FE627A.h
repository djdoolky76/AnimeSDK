#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ABD62826A5FE627A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8EAB4B0)
#define ABD62826A5FE627A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8EAB4A0)
#define ABD62826A5FE627A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8EAB490)

inline static constexpr unsigned int ABD62826A5FE627A_TypeDefinitionIndex = 21666;

struct alignas(4) ABD62826A5FE627A
{
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + ABD62826A5FE627A_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ABD62826A5FE627A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ABD62826A5FE627A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
