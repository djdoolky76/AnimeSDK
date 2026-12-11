#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1BEB3D22DE0D07C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD315670)
#define B1BEB3D22DE0D07C_ADD315857CF3EF57_OFFSET UNITYSDK_OFFSET(0xD315820)
#define B1BEB3D22DE0D07C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD315800)
#define B1BEB3D22DE0D07C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD315830)
#define B1BEB3D22DE0D07C_BD2E9D37AD1CECB1_OFFSET UNITYSDK_OFFSET(0xD315810)
#define B1BEB3D22DE0D07C__CTOR_OFFSET UNITYSDK_OFFSET(0xD315660)

inline static constexpr unsigned int B1BEB3D22DE0D07C_TypeDefinitionIndex = 18059;

struct alignas(4) B1BEB3D22DE0D07C
{
	::miHoYo::HYG::GameplayTags::GameplayTag FDBD41BDC9EAFC83; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B1BEB3D22DE0D07C__CTOR_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1BEB3D22DE0D07C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B1BEB3D22DE0D07C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BD2E9D37AD1CECB1(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B1BEB3D22DE0D07C_BD2E9D37AD1CECB1_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag ADD315857CF3EF57()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + B1BEB3D22DE0D07C_ADD315857CF3EF57_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B1BEB3D22DE0D07C_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
