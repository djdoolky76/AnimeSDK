#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class A92D4804CCEB8479;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E6B4E4AE5A3B2AF8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD28BFB0)
#define E6B4E4AE5A3B2AF8__CTOR_OFFSET UNITYSDK_OFFSET(0xD28BFA0)

inline static constexpr unsigned int E6B4E4AE5A3B2AF8_TypeDefinitionIndex = 17833;

struct alignas(8) E6B4E4AE5A3B2AF8
{
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::A92D4804CCEB8479*>* F549D9BE1D5DAEBD; // 0x10

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::A92D4804CCEB8479*>* AE288ECF29E4A354)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::A92D4804CCEB8479*>*))((::PBYTE)hIl2Cpp + E6B4E4AE5A3B2AF8__CTOR_OFFSET))(this, AE288ECF29E4A354);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6B4E4AE5A3B2AF8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
