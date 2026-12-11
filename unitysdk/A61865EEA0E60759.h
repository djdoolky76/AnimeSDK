#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityTransportPointData.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A61865EEA0E60759_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA583B50)
#define A61865EEA0E60759_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA583B40)
#define A61865EEA0E60759_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA583B30)

inline static constexpr unsigned int A61865EEA0E60759_TypeDefinitionIndex = 25391;

struct alignas(4) A61865EEA0E60759
{
	::miHoYo::HYG::Entities::EntityTransportPointData F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::EntityTransportPointData BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::EntityTransportPointData(*)(::PVOID))((::PBYTE)hIl2Cpp + A61865EEA0E60759_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::EntityTransportPointData E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityTransportPointData))((::PBYTE)hIl2Cpp + A61865EEA0E60759_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A61865EEA0E60759_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
