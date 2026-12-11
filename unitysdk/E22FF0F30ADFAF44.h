#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E22FF0F30ADFAF44_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5BCDA0)
#define E22FF0F30ADFAF44__CTOR_OFFSET UNITYSDK_OFFSET(0xB5BCD60)

inline static constexpr unsigned int E22FF0F30ADFAF44_TypeDefinitionIndex = 8053;

struct alignas(8) E22FF0F30ADFAF44
{
	::miHoYo::HYG::GameplayTags::GameplayTag E68546415FD4AC90; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag EA1470C85291EB2E; // 0x14
	::miHoYo::HYG::GameplayTags::GameplayTag BDE4611A2AB32CC9; // 0x18
	::miHoYo::HYG::GameplayTags::GameplayTag B245991706FAB42F; // 0x1C
	::System::Single AAB32721B3FCD3F1; // 0x20
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Boolean>* BD03FD58C417D71E; // 0x28
	::System::Func_2<::System::Boolean, ::System::Object*>* E693E013DE92BEA8; // 0x30
	::System::Func_1<::System::Boolean>* A628BCD633DC040B; // 0x38

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E68546415FD4AC90, ::miHoYo::HYG::GameplayTags::GameplayTag EA1470C85291EB2E, ::miHoYo::HYG::GameplayTags::GameplayTag BDE4611A2AB32CC9, ::miHoYo::HYG::GameplayTags::GameplayTag B245991706FAB42F, ::System::Single AAB32721B3FCD3F1, ::System::Action_1<::System::Boolean>* BD03FD58C417D71E, ::System::Func_1<::System::Boolean>* A628BCD633DC040B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single, ::System::Action_1<::System::Boolean>*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E22FF0F30ADFAF44__CTOR_OFFSET))(this, E68546415FD4AC90, EA1470C85291EB2E, BDE4611A2AB32CC9, B245991706FAB42F, AAB32721B3FCD3F1, BD03FD58C417D71E, A628BCD633DC040B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E22FF0F30ADFAF44_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
