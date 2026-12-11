#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A09A3EEE1AAD1468_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD03FDB0)
#define A09A3EEE1AAD1468_B09203203BCD6FE6_OFFSET UNITYSDK_OFFSET(0xD03FF60)
#define A09A3EEE1AAD1468_BB3C81DC6E89BA6E_OFFSET UNITYSDK_OFFSET(0xD03FF50)
#define A09A3EEE1AAD1468_F04FD3077EC4E0D0_OFFSET UNITYSDK_OFFSET(0xD03FD80)
#define A09A3EEE1AAD1468_F81D8542D6894078_OFFSET UNITYSDK_OFFSET(0xD03FD90)
#define A09A3EEE1AAD1468_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0xD03FDA0)
#define A09A3EEE1AAD1468_F9A882495353EBA7_OFFSET UNITYSDK_OFFSET(0xD03FF70)
#define A09A3EEE1AAD1468__CTOR_OFFSET UNITYSDK_OFFSET(0xD03FF40)

inline static constexpr unsigned int A09A3EEE1AAD1468_TypeDefinitionIndex = 1799;

struct alignas(4) A09A3EEE1AAD1468
{
	::miHoYo::HYG::GameplayTags::GameplayTag FC5F2AE2E0928982; // 0x10
	::System::Int32 E694BC501E92B93F; // 0x14
	::System::Boolean E6EEC51AF5F59670; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag A0C148BB6A4272E6, ::System::Int32 A299E782D6C666C7, ::System::Boolean E02453E45C0F6508)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + A09A3EEE1AAD1468__CTOR_OFFSET))(this, A0C148BB6A4272E6, A299E782D6C666C7, E02453E45C0F6508);
	}

	::System::Void F04FD3077EC4E0D0(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A09A3EEE1AAD1468_F04FD3077EC4E0D0_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag F81D8542D6894078()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A09A3EEE1AAD1468_F81D8542D6894078_OFFSET))(this);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A09A3EEE1AAD1468_F93A652DB2833EC8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A09A3EEE1AAD1468_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BB3C81DC6E89BA6E(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A09A3EEE1AAD1468_BB3C81DC6E89BA6E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B09203203BCD6FE6()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A09A3EEE1AAD1468_B09203203BCD6FE6_OFFSET))(this);
	}

	::System::Void F9A882495353EBA7(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A09A3EEE1AAD1468_F9A882495353EBA7_OFFSET))(this, E195662459BB85EA);
	}
};
