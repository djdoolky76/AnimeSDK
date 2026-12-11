#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E257F670A438816C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98842D0)
#define E257F670A438816C__CCTOR_OFFSET UNITYSDK_OFFSET(0x98843C0)

inline static constexpr unsigned int E257F670A438816C_TypeDefinitionIndex = 21924;

struct alignas(4) E257F670A438816C
{
	static ::E257F670A438816C* StaticGet_F8D7A7D9B4CE8287()
	{
		return (::E257F670A438816C*)Il2CppClass::FromTypeDefinitionIndex(E257F670A438816C_TypeDefinitionIndex)->GetStaticField(0x67F8, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E257F670A438816C__CCTOR_OFFSET))();
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E257F670A438816C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
