#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F006B90F4E992ACD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA6AEDA0)
#define F006B90F4E992ACD_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA6AED90)
#define F006B90F4E992ACD_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA6AEF40)

inline static constexpr unsigned int F006B90F4E992ACD_TypeDefinitionIndex = 25661;

struct alignas(8) F006B90F4E992ACD
{
	::miHoYo::HYG::Entities::Entity A655D0B4B1253EAD; // 0x10
	::System::String* F3CF55BEF90CFF0E; // 0x20

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F006B90F4E992ACD_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F006B90F4E992ACD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F006B90F4E992ACD_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
