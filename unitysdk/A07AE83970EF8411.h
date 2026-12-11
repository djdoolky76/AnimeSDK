#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A07AE83970EF8411_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC7465B0)
#define A07AE83970EF8411__CTOR_OFFSET UNITYSDK_OFFSET(0xC746580)

inline static constexpr unsigned int A07AE83970EF8411_TypeDefinitionIndex = 14035;

struct alignas(8) A07AE83970EF8411
{
	::miHoYo::HYG::GameplayTags::GameplayTag E1CCDF35DF4DA4CF; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag E5B7A6055982BB3D; // 0x14
	::miHoYo::HYG::GameplayTags::GameplayTag E68546415FD4AC90; // 0x18
	::System::Single FF87A5DDAF08825B; // 0x1C
	::System::Action_1<::System::Boolean>* BD03FD58C417D71E; // 0x20
	::System::Func_2<::System::Boolean, ::System::Object*>* E693E013DE92BEA8; // 0x28
	::System::Func_1<::System::Boolean>* A628BCD633DC040B; // 0x30

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E1CCDF35DF4DA4CF, ::miHoYo::HYG::GameplayTags::GameplayTag E5B7A6055982BB3D, ::miHoYo::HYG::GameplayTags::GameplayTag E68546415FD4AC90, ::System::Single FF87A5DDAF08825B, ::System::Action_1<::System::Boolean>* BD03FD58C417D71E, ::System::Func_1<::System::Boolean>* A628BCD633DC040B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single, ::System::Action_1<::System::Boolean>*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A07AE83970EF8411__CTOR_OFFSET))(this, E1CCDF35DF4DA4CF, E5B7A6055982BB3D, E68546415FD4AC90, FF87A5DDAF08825B, BD03FD58C417D71E, A628BCD633DC040B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A07AE83970EF8411_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
