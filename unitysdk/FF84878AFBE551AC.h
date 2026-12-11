#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF84878AFBE551AC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD475120)
#define FF84878AFBE551AC_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD4753C0)
#define FF84878AFBE551AC_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD4753D0)
#define FF84878AFBE551AC__CTOR_OFFSET UNITYSDK_OFFSET(0xD4753B0)

inline static constexpr unsigned int FF84878AFBE551AC_TypeDefinitionIndex = 18583;

struct alignas(4) FF84878AFBE551AC
{
	::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FF84878AFBE551AC__CTOR_OFFSET))(this, B6A9DB77EEDF49CF);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF84878AFBE551AC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FF84878AFBE551AC_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + FF84878AFBE551AC_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
