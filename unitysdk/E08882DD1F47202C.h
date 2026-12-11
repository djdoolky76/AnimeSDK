#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/E70E8CA3FE7F4B93.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E08882DD1F47202C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD236460)
#define E08882DD1F47202C_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xD236620)
#define E08882DD1F47202C__CTOR_OFFSET UNITYSDK_OFFSET(0xD236710)

inline static constexpr unsigned int E08882DD1F47202C_TypeDefinitionIndex = 17723;

struct alignas(4) E08882DD1F47202C
{
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x10
	::System::Boolean AA42E5E4C6D1A694; // 0x1C
	::System::Boolean FE880B80D2C69370; // 0x1D

	::System::Void _ctor(::UnityEngine::Vector3 E98DF407115C18BB, ::System::Boolean AA42E5E4C6D1A694, ::System::Boolean FE880B80D2C69370)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + E08882DD1F47202C__CTOR_OFFSET))(this, E98DF407115C18BB, AA42E5E4C6D1A694, FE880B80D2C69370);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::E70E8CA3FE7F4B93& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::E70E8CA3FE7F4B93&))((::PBYTE)hIl2Cpp + E08882DD1F47202C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E08882DD1F47202C_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
