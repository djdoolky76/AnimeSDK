#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE98B57563BC31CA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAB9DA70)
#define BE98B57563BC31CA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAB9DCA0)
#define BE98B57563BC31CA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAB9DCB0)

inline static constexpr unsigned int BE98B57563BC31CA_TypeDefinitionIndex = 4380;

struct alignas(4) BE98B57563BC31CA
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE98B57563BC31CA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BE98B57563BC31CA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BE98B57563BC31CA_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
