#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA5020154FE6FB87_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB381470)
#define FA5020154FE6FB87_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB381580)
#define FA5020154FE6FB87_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB381590)
#define FA5020154FE6FB87__CTOR_OFFSET UNITYSDK_OFFSET(0xB381460)

inline static constexpr unsigned int FA5020154FE6FB87_TypeDefinitionIndex = 7268;

struct alignas(4) FA5020154FE6FB87
{
	::System::Int32 A49D34EC4D431153; // 0x10
	::System::Single F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA5020154FE6FB87__CTOR_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA5020154FE6FB87_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FA5020154FE6FB87_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FA5020154FE6FB87_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
