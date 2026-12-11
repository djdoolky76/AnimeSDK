#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BA28B72819946E15_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D54300)
#define BA28B72819946E15__CTOR_OFFSET UNITYSDK_OFFSET(0x8D542F0)

inline static constexpr unsigned int BA28B72819946E15_TypeDefinitionIndex = 21130;

struct alignas(8) BA28B72819946E15
{
	::System::Boolean FDACC0109E60A5E9; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* B29E150D678730AD; // 0x18

	::System::Void _ctor(::System::Boolean FDACC0109E60A5E9, ::System::Action_1<::miHoYo::HYG::Entities::Entity>* B29E150D678730AD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + BA28B72819946E15__CTOR_OFFSET))(this, FDACC0109E60A5E9, B29E150D678730AD);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BA28B72819946E15_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
