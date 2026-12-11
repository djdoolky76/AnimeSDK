#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E8D21E62072AE00E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA34AE0)
#define E8D21E62072AE00E_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xCA34AD0)
#define E8D21E62072AE00E_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xCA34C50)
#define E8D21E62072AE00E__CTOR_OFFSET UNITYSDK_OFFSET(0xCA34C60)

inline static constexpr unsigned int E8D21E62072AE00E_TypeDefinitionIndex = 15277;

struct alignas(4) E8D21E62072AE00E
{
	::System::Boolean A0332935D3F6F82A; // 0x10

	::System::Void _ctor(::System::Boolean EA22924C70403BEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E8D21E62072AE00E__CTOR_OFFSET))(this, EA22924C70403BEB);
	}

	::System::Boolean BAEB6F642CC908CA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E8D21E62072AE00E_BAEB6F642CC908CA_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E8D21E62072AE00E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F60EA8B4BF4F2055(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E8D21E62072AE00E_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}
};
