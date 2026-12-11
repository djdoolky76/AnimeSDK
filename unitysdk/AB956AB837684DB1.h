#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffRemoveReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB956AB837684DB1_A587FF26885A569D_OFFSET UNITYSDK_OFFSET(0xCDE91D0)
#define AB956AB837684DB1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCDE8F60)
#define AB956AB837684DB1_EF1442EFA37CAD6D_OFFSET UNITYSDK_OFFSET(0xCDE9190)
#define AB956AB837684DB1_F51D1747ADE991E9_OFFSET UNITYSDK_OFFSET(0xCDE91A0)
#define AB956AB837684DB1_FDDBF1ADA9FD4F14_OFFSET UNITYSDK_OFFSET(0xCDE91C0)
#define AB956AB837684DB1__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE91B0)

inline static constexpr unsigned int AB956AB837684DB1_TypeDefinitionIndex = 16335;

struct alignas(8) AB956AB837684DB1
{
	::System::Boolean E425CC3E0D490A95; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>* F2B239F491BA3E8B; // 0x18

	::System::Void _ctor(::System::Boolean FDACC0109E60A5E9, ::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>*))((::PBYTE)hIl2Cpp + AB956AB837684DB1__CTOR_OFFSET))(this, FDACC0109E60A5E9, FB24A3D5CE80D662);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB956AB837684DB1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EF1442EFA37CAD6D(::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>*))((::PBYTE)hIl2Cpp + AB956AB837684DB1_EF1442EFA37CAD6D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F51D1747ADE991E9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AB956AB837684DB1_F51D1747ADE991E9_OFFSET))(this);
	}

	::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>* FDDBF1ADA9FD4F14()
	{
		return ((::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB956AB837684DB1_FDDBF1ADA9FD4F14_OFFSET))(this);
	}

	::System::Void A587FF26885A569D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AB956AB837684DB1_A587FF26885A569D_OFFSET))(this, E195662459BB85EA);
	}
};
