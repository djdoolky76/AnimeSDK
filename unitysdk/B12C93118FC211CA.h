#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B12C93118FC211CA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB2C9E30)
#define B12C93118FC211CA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB2C9E20)
#define B12C93118FC211CA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB2C9FD0)

inline static constexpr unsigned int B12C93118FC211CA_TypeDefinitionIndex = 6972;

struct alignas(4) B12C93118FC211CA
{
	::miHoYo::HYG::Entities::Entity A655D0B4B1253EAD; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x20

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B12C93118FC211CA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B12C93118FC211CA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B12C93118FC211CA_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
