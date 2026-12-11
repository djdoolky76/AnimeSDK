#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E651AA5B2D227AF3_A37612C6C3A589AF_OFFSET UNITYSDK_OFFSET(0xD08B9A0)
#define E651AA5B2D227AF3_A6DE5BB8469DD358_OFFSET UNITYSDK_OFFSET(0xD08BB70)
#define E651AA5B2D227AF3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD08B9B0)
#define E651AA5B2D227AF3__CTOR_OFFSET UNITYSDK_OFFSET(0xD08BB80)

inline static constexpr unsigned int E651AA5B2D227AF3_TypeDefinitionIndex = 17148;

struct alignas(8) E651AA5B2D227AF3
{
	::miHoYo::HYG::Entities::Entity A729875DF9D84702; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99; // 0x20
	::System::Boolean F83FCA49AEAEEA91; // 0x24
	::System::Byte _padding0[0x3];
	::System::Action_2<::System::Boolean, ::System::Int32>* B981AD870019C118; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::System::Action_2<::System::Boolean, ::System::Int32>* BD03FD58C417D71E, ::System::Boolean FB450CD4B99189DE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::System::Boolean, ::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + E651AA5B2D227AF3__CTOR_OFFSET))(this, A729875DF9D84702, F59F0E2EF38A0F99, BD03FD58C417D71E, FB450CD4B99189DE);
	}

	::System::Action_2<::System::Boolean, ::System::Int32>* A37612C6C3A589AF()
	{
		return ((::System::Action_2<::System::Boolean, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E651AA5B2D227AF3_A37612C6C3A589AF_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E651AA5B2D227AF3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A6DE5BB8469DD358(::System::Action_2<::System::Boolean, ::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Int32>*))((::PBYTE)hIl2Cpp + E651AA5B2D227AF3_A6DE5BB8469DD358_OFFSET))(this, E195662459BB85EA);
	}
};
