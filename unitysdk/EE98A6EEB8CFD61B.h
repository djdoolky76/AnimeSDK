#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E38EF823502033C3.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EE98A6EEB8CFD61B_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0xBE76CB0)

inline static constexpr unsigned int EE98A6EEB8CFD61B_TypeDefinitionIndex = 10958;

struct alignas(8) EE98A6EEB8CFD61B
{
	::miHoYo::HYG::GameplayTags::GameplayTag EF5FF9018D1CC276; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::E38EF823502033C3>* E72EDA4EF58A5DCB; // 0x18

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EE98A6EEB8CFD61B_EA62B4EC9334479A_OFFSET))(this);
	}
};
