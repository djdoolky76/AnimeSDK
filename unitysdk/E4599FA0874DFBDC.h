#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4599FA0874DFBDC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xADC4D90)
#define E4599FA0874DFBDC_AB906B15793EB9CA_OFFSET UNITYSDK_OFFSET(0xADC4F30)
#define E4599FA0874DFBDC_FC9FED4BA9F25499_OFFSET UNITYSDK_OFFSET(0xADC4F40)
#define E4599FA0874DFBDC__CTOR_OFFSET UNITYSDK_OFFSET(0xADC4F20)

inline static constexpr unsigned int E4599FA0874DFBDC_TypeDefinitionIndex = 5231;

struct alignas(8) E4599FA0874DFBDC
{
	::System::String* A3A912FC48C3D669; // 0x10

	::System::Void _ctor(::System::String* E7F4B4CC8ADAB995)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E4599FA0874DFBDC__CTOR_OFFSET))(this, E7F4B4CC8ADAB995);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4599FA0874DFBDC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* AB906B15793EB9CA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E4599FA0874DFBDC_AB906B15793EB9CA_OFFSET))(this);
	}

	::System::Void FC9FED4BA9F25499(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E4599FA0874DFBDC_FC9FED4BA9F25499_OFFSET))(this, E195662459BB85EA);
	}
};
