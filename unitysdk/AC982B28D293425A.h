#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FF0BFEE1A82F1B41;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC982B28D293425A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB70FC90)
#define AC982B28D293425A__CTOR_OFFSET UNITYSDK_OFFSET(0xB70FE00)

inline static constexpr unsigned int AC982B28D293425A_TypeDefinitionIndex = 8535;

struct alignas(8) AC982B28D293425A
{
	::System::Int32 E60C781D5FF2FD9B; // 0x10
	::System::Byte _padding0[0x4];
	::FF0BFEE1A82F1B41* A729875DF9D84702; // 0x18

	::System::Void _ctor(::System::Int32 E60C781D5FF2FD9B, ::FF0BFEE1A82F1B41* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FF0BFEE1A82F1B41*))((::PBYTE)hIl2Cpp + AC982B28D293425A__CTOR_OFFSET))(this, E60C781D5FF2FD9B, A729875DF9D84702);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC982B28D293425A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
