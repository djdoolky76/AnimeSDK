#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E08A8E3454C7056B_A3AA9618BF7886EC_OFFSET UNITYSDK_OFFSET(0x8BA0540)
#define E08A8E3454C7056B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8BA0240)
#define E08A8E3454C7056B_AC3F10535D54DFF4_OFFSET UNITYSDK_OFFSET(0x8BA0520)
#define E08A8E3454C7056B_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0x8BA0560)
#define E08A8E3454C7056B_EA8A992835F44831_OFFSET UNITYSDK_OFFSET(0x8BA0590)
#define E08A8E3454C7056B_EB72E119A2C0F617_OFFSET UNITYSDK_OFFSET(0x8BA0570)
#define E08A8E3454C7056B_F69538F3A13E8495_OFFSET UNITYSDK_OFFSET(0x8BA0550)
#define E08A8E3454C7056B__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8BA0580)
#define E08A8E3454C7056B__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA0530)

inline static constexpr unsigned int E08A8E3454C7056B_TypeDefinitionIndex = 20702;

struct alignas(4) E08A8E3454C7056B
{
	::System::Boolean B5C53F6141EFDB10; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 A72713A3723D1BF9; // 0x14
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x18

	::System::Void _ctor(::System::Boolean A22745965382A559, ::System::UInt32 B735DB4F607D987E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + E08A8E3454C7056B__CTOR_OFFSET))(this, A22745965382A559, B735DB4F607D987E);
	}

	::System::Void _ctor_1(::System::Boolean A22745965382A559, ::System::UInt32 B735DB4F607D987E, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + E08A8E3454C7056B__CTOR_1_OFFSET))(this, A22745965382A559, B735DB4F607D987E, F1E8AFF59B4BE9FA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E08A8E3454C7056B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt32 AC3F10535D54DFF4()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E08A8E3454C7056B_AC3F10535D54DFF4_OFFSET))(this);
	}

	::System::Boolean A3AA9618BF7886EC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E08A8E3454C7056B_A3AA9618BF7886EC_OFFSET))(this);
	}

	::System::Void F69538F3A13E8495(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E08A8E3454C7056B_F69538F3A13E8495_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + E08A8E3454C7056B_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Void EB72E119A2C0F617(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + E08A8E3454C7056B_EB72E119A2C0F617_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EA8A992835F44831(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E08A8E3454C7056B_EA8A992835F44831_OFFSET))(this, E195662459BB85EA);
	}
};
