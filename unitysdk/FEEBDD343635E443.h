#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FEEBDD343635E443_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4ACEC0)
#define FEEBDD343635E443_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA4ACEB0)
#define FEEBDD343635E443_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA4ACEA0)

inline static constexpr unsigned int FEEBDD343635E443_TypeDefinitionIndex = 25058;

struct alignas(8) FEEBDD343635E443
{
	::miHoYo::HYG::Entities::Entity A655D0B4B1253EAD; // 0x10
	::System::String* F3CF55BEF90CFF0E; // 0x20

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEEBDD343635E443_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEEBDD343635E443_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FEEBDD343635E443_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
