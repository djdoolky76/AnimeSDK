#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A6CEB34BE2F15141_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA698E60)
#define A6CEB34BE2F15141_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA698FC0)
#define A6CEB34BE2F15141_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA698FB0)

inline static constexpr unsigned int A6CEB34BE2F15141_TypeDefinitionIndex = 25594;

struct alignas(4) A6CEB34BE2F15141
{
	::System::Int32 F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A6CEB34BE2F15141_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6CEB34BE2F15141_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6CEB34BE2F15141_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
