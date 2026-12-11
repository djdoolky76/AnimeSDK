#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF1D5D16D4666499_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB33640)
#define EF1D5D16D4666499_ADD315857CF3EF57_OFFSET UNITYSDK_OFFSET(0xBB33630)
#define EF1D5D16D4666499_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBB337B0)
#define EF1D5D16D4666499_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBB33620)
#define EF1D5D16D4666499_BD2E9D37AD1CECB1_OFFSET UNITYSDK_OFFSET(0xBB33610)
#define EF1D5D16D4666499__CTOR_OFFSET UNITYSDK_OFFSET(0xBB33600)

inline static constexpr unsigned int EF1D5D16D4666499_TypeDefinitionIndex = 9960;

struct alignas(4) EF1D5D16D4666499
{
	::miHoYo::HYG::GameplayTags::GameplayTag FDBD41BDC9EAFC83; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EF1D5D16D4666499__CTOR_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Void BD2E9D37AD1CECB1(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EF1D5D16D4666499_BD2E9D37AD1CECB1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1D5D16D4666499_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag ADD315857CF3EF57()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1D5D16D4666499_ADD315857CF3EF57_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF1D5D16D4666499_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EF1D5D16D4666499_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
