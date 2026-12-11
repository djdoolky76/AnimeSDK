#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtCategory.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtTargetSourceType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E73FC2FBE519F460_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCBE5680)
#define E73FC2FBE519F460__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCBE5670)
#define E73FC2FBE519F460__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE5660)

inline static constexpr unsigned int E73FC2FBE519F460_TypeDefinitionIndex = 15647;

struct alignas(4) E73FC2FBE519F460
{
	::miHoYo::HYG::Entities::LookAtTargetSourceType E98ECB21E1E98506; // 0x10
	::System::Boolean B4F92479A952473B; // 0x14
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::LookAtCategory FAF940810C641170; // 0x18
	::System::Single FDECD2C65432EDC1; // 0x1C

	::System::Void _ctor(::miHoYo::HYG::Entities::LookAtTargetSourceType E98ECB21E1E98506, ::miHoYo::HYG::Entities::LookAtCategory FAF940810C641170, ::System::Single FDECD2C65432EDC1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LookAtTargetSourceType, ::miHoYo::HYG::Entities::LookAtCategory, ::System::Single))((::PBYTE)hIl2Cpp + E73FC2FBE519F460__CTOR_OFFSET))(this, E98ECB21E1E98506, FAF940810C641170, FDECD2C65432EDC1);
	}

	::System::Void _ctor_1(::miHoYo::HYG::Entities::LookAtTargetSourceType E98ECB21E1E98506)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LookAtTargetSourceType))((::PBYTE)hIl2Cpp + E73FC2FBE519F460__CTOR_1_OFFSET))(this, E98ECB21E1E98506);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E73FC2FBE519F460_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
