#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE7B11703373E489_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8ECE2B0)
#define FE7B11703373E489_BA03EB5E1BD25673_OFFSET UNITYSDK_OFFSET(0x8ECE2A0)
#define FE7B11703373E489_FC26217EFF46C460_OFFSET UNITYSDK_OFFSET(0x8ECE290)
#define FE7B11703373E489_FE9F61ABC79169F0_OFFSET UNITYSDK_OFFSET(0x8ECE450)
#define FE7B11703373E489_FFF90087E845784B_OFFSET UNITYSDK_OFFSET(0x8ECE270)
#define FE7B11703373E489__CTOR_OFFSET UNITYSDK_OFFSET(0x8ECE280)

inline static constexpr unsigned int FE7B11703373E489_TypeDefinitionIndex = 21730;

struct alignas(4) FE7B11703373E489
{
	::System::Single B35F720B3E30715C; // 0x10
	::System::Single A5651DFE7EC34B66; // 0x14

	::System::Void _ctor(::System::Single E88D248FCFA01754, ::System::Single B62FF7703E360D64)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FE7B11703373E489__CTOR_OFFSET))(this, E88D248FCFA01754, B62FF7703E360D64);
	}

	::System::Single FFF90087E845784B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FE7B11703373E489_FFF90087E845784B_OFFSET))(this);
	}

	::System::Single FC26217EFF46C460()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FE7B11703373E489_FC26217EFF46C460_OFFSET))(this);
	}

	::System::Void BA03EB5E1BD25673(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FE7B11703373E489_BA03EB5E1BD25673_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE7B11703373E489_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FE9F61ABC79169F0(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FE7B11703373E489_FE9F61ABC79169F0_OFFSET))(this, E195662459BB85EA);
	}
};
