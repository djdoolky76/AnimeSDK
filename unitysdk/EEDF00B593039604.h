#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class E66B046B6F6E730E_FAF3EBFD4677A994;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EEDF00B593039604_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD9B290)
#define EEDF00B593039604__CTOR_OFFSET UNITYSDK_OFFSET(0xAD9B420)

inline static constexpr unsigned int EEDF00B593039604_TypeDefinitionIndex = 5135;

struct alignas(8) EEDF00B593039604
{
	::E66B046B6F6E730E_FAF3EBFD4677A994* ED84454B66CAF419; // 0x10

	::System::Void _ctor(::E66B046B6F6E730E_FAF3EBFD4677A994* ED84454B66CAF419)
	{
		return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_FAF3EBFD4677A994*))((::PBYTE)hIl2Cpp + EEDF00B593039604__CTOR_OFFSET))(this, ED84454B66CAF419);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EEDF00B593039604_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
