#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MaterialManagement/RendererGroupDisableSource.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD14D7B90D719DF1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBCCC700)

inline static constexpr unsigned int AD14D7B90D719DF1_TypeDefinitionIndex = 10484;

struct alignas(4) AD14D7B90D719DF1
{
	::System::Boolean B2496B24590517C5; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::MaterialManagement::RendererGroupDisableSource FF234AD3F764F6AB; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD14D7B90D719DF1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
