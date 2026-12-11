#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B64D254E0C964C0F.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/E70E8CA3FE7F4B93.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F88F885B7EFA5EE3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF609E0)
#define F88F885B7EFA5EE3_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xBF608F0)
#define F88F885B7EFA5EE3__CTOR_OFFSET UNITYSDK_OFFSET(0xBF608C0)

inline static constexpr unsigned int F88F885B7EFA5EE3_TypeDefinitionIndex = 11193;

struct alignas(4) F88F885B7EFA5EE3
{
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x10
	::System::Boolean AA42E5E4C6D1A694; // 0x1C
	::System::Byte _padding0[0x3];
	::B64D254E0C964C0F ADE5815C78B3916A; // 0x20

	::System::Void _ctor(::UnityEngine::Vector3 E98DF407115C18BB, ::System::Boolean AA42E5E4C6D1A694, ::B64D254E0C964C0F ADE5815C78B3916A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::B64D254E0C964C0F))((::PBYTE)hIl2Cpp + F88F885B7EFA5EE3__CTOR_OFFSET))(this, E98DF407115C18BB, AA42E5E4C6D1A694, ADE5815C78B3916A);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F88F885B7EFA5EE3_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::E70E8CA3FE7F4B93& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::E70E8CA3FE7F4B93&))((::PBYTE)hIl2Cpp + F88F885B7EFA5EE3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
