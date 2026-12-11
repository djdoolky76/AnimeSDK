#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED756DEE0D2E4B57_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCCA8DB0)
#define ED756DEE0D2E4B57_AE72317CC82B570D_OFFSET UNITYSDK_OFFSET(0xCCA8F60)
#define ED756DEE0D2E4B57_E19CE60F1C7F562C_OFFSET UNITYSDK_OFFSET(0xCCA8F50)
#define ED756DEE0D2E4B57__CTOR_OFFSET UNITYSDK_OFFSET(0xCCA8F40)

inline static constexpr unsigned int ED756DEE0D2E4B57_TypeDefinitionIndex = 15914;

struct alignas(4) ED756DEE0D2E4B57
{
	::System::UInt32 ACD98D648C8AC919; // 0x10

	::System::Void _ctor(::System::UInt32 B2ADD581507B6FE9)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ED756DEE0D2E4B57__CTOR_OFFSET))(this, B2ADD581507B6FE9);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED756DEE0D2E4B57_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt32 E19CE60F1C7F562C()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ED756DEE0D2E4B57_E19CE60F1C7F562C_OFFSET))(this);
	}

	::System::Void AE72317CC82B570D(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ED756DEE0D2E4B57_AE72317CC82B570D_OFFSET))(this, E195662459BB85EA);
	}
};
