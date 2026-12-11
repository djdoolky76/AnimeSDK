#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB982C56EA4F9D28_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D7DA70)
#define AB982C56EA4F9D28_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8D7DB40)
#define AB982C56EA4F9D28_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8D7DB30)

inline static constexpr unsigned int AB982C56EA4F9D28_TypeDefinitionIndex = 21213;

struct alignas(8) AB982C56EA4F9D28
{
	::System::Object* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB982C56EA4F9D28_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Object* BAEA7504BA9E4F9B()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB982C56EA4F9D28_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AB982C56EA4F9D28_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
