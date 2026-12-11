#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5BF0CD2060EB6DF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8877070)

inline static constexpr unsigned int E5BF0CD2060EB6DF_TypeDefinitionIndex = 19460;

struct alignas(8) E5BF0CD2060EB6DF
{
	::System::Single BDCDB88773321A98; // 0x10
	::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB; // 0x14
	::System::String* B3FA9F39807E665E; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5BF0CD2060EB6DF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
