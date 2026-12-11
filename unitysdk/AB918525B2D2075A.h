#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB918525B2D2075A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7CE870)
#define AB918525B2D2075A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB7CE860)
#define AB918525B2D2075A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB7CEA10)

inline static constexpr unsigned int AB918525B2D2075A_TypeDefinitionIndex = 8898;

struct alignas(4) AB918525B2D2075A
{
	::miHoYo::HYG::Entities::Entity A655D0B4B1253EAD; // 0x10
	::System::UInt64 F3CF55BEF90CFF0E; // 0x20

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AB918525B2D2075A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB918525B2D2075A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AB918525B2D2075A_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
