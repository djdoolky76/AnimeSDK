#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GroundSourceType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B62CD8ECF41E084B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBFEEB30)
#define B62CD8ECF41E084B_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBFEEB10)
#define B62CD8ECF41E084B_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBFEEB20)

inline static constexpr unsigned int B62CD8ECF41E084B_TypeDefinitionIndex = 1289;

struct alignas(4) B62CD8ECF41E084B
{
	::miHoYo::HYG::Entities::GroundSourceType BCBE9694828E07D1; // 0x10
	::System::Int32 F3CF55BEF90CFF0E; // 0x14

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B62CD8ECF41E084B_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B62CD8ECF41E084B_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B62CD8ECF41E084B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
