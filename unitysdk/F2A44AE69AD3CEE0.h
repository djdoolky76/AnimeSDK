#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F2A44AE69AD3CEE0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA8FE470)
#define F2A44AE69AD3CEE0_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA8FE450)
#define F2A44AE69AD3CEE0_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA8FE620)

inline static constexpr unsigned int F2A44AE69AD3CEE0_TypeDefinitionIndex = 3560;

struct alignas(4) F2A44AE69AD3CEE0
{
	::miHoYo::HYG::HTransform F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::HTransform E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + F2A44AE69AD3CEE0_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F2A44AE69AD3CEE0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::HTransform BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + F2A44AE69AD3CEE0_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
