#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EB269967286BADE0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBCDE670)
#define EB269967286BADE0_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBCDE730)
#define EB269967286BADE0_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBCDE660)

inline static constexpr unsigned int EB269967286BADE0_TypeDefinitionIndex = 10519;

struct alignas(8) EB269967286BADE0
{
	::System::Object* F3CF55BEF90CFF0E; // 0x10

	::System::Object* BAEA7504BA9E4F9B()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB269967286BADE0_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EB269967286BADE0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EB269967286BADE0_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
