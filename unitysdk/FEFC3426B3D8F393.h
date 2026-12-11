#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FEFC3426B3D8F393_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA025970)
#define FEFC3426B3D8F393_F0EFE3247DF54129_OFFSET UNITYSDK_OFFSET(0xA025950)
#define FEFC3426B3D8F393_F9273404A7AEE50B_OFFSET UNITYSDK_OFFSET(0xA025940)
#define FEFC3426B3D8F393__CTOR_OFFSET UNITYSDK_OFFSET(0xA025960)

inline static constexpr unsigned int FEFC3426B3D8F393_TypeDefinitionIndex = 23715;

struct alignas(4) FEFC3426B3D8F393
{
	::System::Boolean EA2EBA5A4F743730; // 0x10

	::System::Void _ctor(::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEFC3426B3D8F393__CTOR_OFFSET))(this, BD376B44B1454F54);
	}

	::System::Void F9273404A7AEE50B(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEFC3426B3D8F393_F9273404A7AEE50B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F0EFE3247DF54129()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFC3426B3D8F393_F0EFE3247DF54129_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FEFC3426B3D8F393_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
