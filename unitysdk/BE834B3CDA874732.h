#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE834B3CDA874732_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCCD51A0)
#define BE834B3CDA874732__CTOR_OFFSET UNITYSDK_OFFSET(0xCCD5310)

inline static constexpr unsigned int BE834B3CDA874732_TypeDefinitionIndex = 15992;

struct alignas(8) BE834B3CDA874732
{
	::System::Action_1<::AC2FCAAC4A134200>* E72EDA4EF58A5DCB; // 0x10

	::System::Void _ctor(::System::Action_1<::AC2FCAAC4A134200>* E2038C4EAD250692)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::AC2FCAAC4A134200>*))((::PBYTE)hIl2Cpp + BE834B3CDA874732__CTOR_OFFSET))(this, E2038C4EAD250692);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE834B3CDA874732_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
