#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF6E2656FA461921_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD036230)
#define BF6E2656FA461921__CTOR_OFFSET UNITYSDK_OFFSET(0xD0363C0)

inline static constexpr unsigned int BF6E2656FA461921_TypeDefinitionIndex = 1793;

struct alignas(8) BF6E2656FA461921
{
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor(::System::Action_1<::System::Boolean>* E871CF2ED405CCEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BF6E2656FA461921__CTOR_OFFSET))(this, E871CF2ED405CCEB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF6E2656FA461921_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
