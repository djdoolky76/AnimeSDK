#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F25F1E1B37E25338_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC119000)

inline static constexpr unsigned int F25F1E1B37E25338_TypeDefinitionIndex = 11607;

struct alignas(8) F25F1E1B37E25338
{
	::Il2CppArray<::miHoYo::HYG::HYGMaterialMod::DitherSource>* B699831AFB557E5D; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F25F1E1B37E25338_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
