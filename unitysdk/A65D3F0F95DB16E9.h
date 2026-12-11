#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FF0BFEE1A82F1B41;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A65D3F0F95DB16E9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8593AF0)
#define A65D3F0F95DB16E9__CTOR_OFFSET UNITYSDK_OFFSET(0x8593AE0)

inline static constexpr unsigned int A65D3F0F95DB16E9_TypeDefinitionIndex = 44;

struct alignas(8) A65D3F0F95DB16E9
{
	::System::Int32 E60C781D5FF2FD9B; // 0x10
	::System::Byte _padding0[0x4];
	::FF0BFEE1A82F1B41* A729875DF9D84702; // 0x18

	::System::Void _ctor(::System::Int32 E60C781D5FF2FD9B, ::FF0BFEE1A82F1B41* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FF0BFEE1A82F1B41*))((::PBYTE)hIl2Cpp + A65D3F0F95DB16E9__CTOR_OFFSET))(this, E60C781D5FF2FD9B, A729875DF9D84702);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A65D3F0F95DB16E9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
