#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B8A9F8C664564539_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBD29D00)
#define B8A9F8C664564539_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBD29EA0)
#define B8A9F8C664564539_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBD29E90)

inline static constexpr unsigned int B8A9F8C664564539_TypeDefinitionIndex = 10573;

struct alignas(8) B8A9F8C664564539
{
	::System::String* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B8A9F8C664564539_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B8A9F8C664564539_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B8A9F8C664564539_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
