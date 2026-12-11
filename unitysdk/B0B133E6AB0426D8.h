#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0B133E6AB0426D8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCD92B70)

inline static constexpr unsigned int B0B133E6AB0426D8_TypeDefinitionIndex = 16220;

struct alignas(8) B0B133E6AB0426D8
{
	::System::Collections::Generic::List_1<::System::UInt32>* FDF90A96A312F950; // 0x10
	::System::Boolean F5EF3B0674D117C8; // 0x18
	::System::Byte _padding0[0x7];
	::System::Action* AD2A9027A41AD46C; // 0x20
	::System::Action* EA17FA5362E46491; // 0x28

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0B133E6AB0426D8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
