#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AE1EF8EDEC41C27B_A587FF26885A569D_OFFSET UNITYSDK_OFFSET(0xBB8DC50)
#define AE1EF8EDEC41C27B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB8DC60)
#define AE1EF8EDEC41C27B_EF1442EFA37CAD6D_OFFSET UNITYSDK_OFFSET(0xBB8DEA0)
#define AE1EF8EDEC41C27B_F51D1747ADE991E9_OFFSET UNITYSDK_OFFSET(0xBB8DEB0)
#define AE1EF8EDEC41C27B_FDDBF1ADA9FD4F14_OFFSET UNITYSDK_OFFSET(0xBB8DC30)
#define AE1EF8EDEC41C27B__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8DC40)

inline static constexpr unsigned int AE1EF8EDEC41C27B_TypeDefinitionIndex = 10137;

struct alignas(8) AE1EF8EDEC41C27B
{
	::System::Boolean E425CC3E0D490A95; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>* F2B239F491BA3E8B; // 0x18

	::System::Void _ctor(::System::Boolean FDACC0109E60A5E9, ::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + AE1EF8EDEC41C27B__CTOR_OFFSET))(this, FDACC0109E60A5E9, FB24A3D5CE80D662);
	}

	::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>* FDDBF1ADA9FD4F14()
	{
		return ((::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE1EF8EDEC41C27B_FDDBF1ADA9FD4F14_OFFSET))(this);
	}

	::System::Void A587FF26885A569D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AE1EF8EDEC41C27B_A587FF26885A569D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AE1EF8EDEC41C27B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EF1442EFA37CAD6D(::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + AE1EF8EDEC41C27B_EF1442EFA37CAD6D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F51D1747ADE991E9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AE1EF8EDEC41C27B_F51D1747ADE991E9_OFFSET))(this);
	}
};
