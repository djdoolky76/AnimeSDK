#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A8D5E691AA38EF5A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC7DEBE0)
#define A8D5E691AA38EF5A__CTOR_OFFSET UNITYSDK_OFFSET(0xC7DEBD0)

inline static constexpr unsigned int A8D5E691AA38EF5A_TypeDefinitionIndex = 14329;

struct alignas(8) A8D5E691AA38EF5A
{
	::System::Boolean FDACC0109E60A5E9; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* B29E150D678730AD; // 0x18
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* F4241C04679EC46C; // 0x20

	::System::Void _ctor(::System::Boolean FDACC0109E60A5E9, ::System::Action_1<::miHoYo::HYG::Entities::Entity>* B29E150D678730AD, ::System::Action_1<::miHoYo::HYG::Entities::Entity>* F4241C04679EC46C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + A8D5E691AA38EF5A__CTOR_OFFSET))(this, FDACC0109E60A5E9, B29E150D678730AD, F4241C04679EC46C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A8D5E691AA38EF5A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
