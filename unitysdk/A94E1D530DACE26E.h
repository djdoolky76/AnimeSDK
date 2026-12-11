#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define A94E1D530DACE26E_A9D3DAC4D6D99BCE_OFFSET UNITYSDK_OFFSET(0xA6D20F0)
#define A94E1D530DACE26E_B84201800092FAC0_OFFSET UNITYSDK_OFFSET(0xA6D1CF0)
#define A94E1D530DACE26E_FC788E8F12056FDD_OFFSET UNITYSDK_OFFSET(0xA6D20C0)
#define A94E1D530DACE26E__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D1F50)

inline static constexpr unsigned int A94E1D530DACE26E_TypeDefinitionIndex = 25709;

struct alignas(8) A94E1D530DACE26E
{
	static ::System::Collections::Generic::Stack_1<::A94E1D530DACE26E>** StaticGet_AA42C8F5D7571985()
	{
		return (::System::Collections::Generic::Stack_1<::A94E1D530DACE26E>**)Il2CppClass::FromTypeDefinitionIndex(A94E1D530DACE26E_TypeDefinitionIndex)->GetStaticField(0x7E90, 2);
	}
	static ::A94E1D530DACE26E* StaticGet_E3FF2BA3790969D8()
	{
		return (::A94E1D530DACE26E*)Il2CppClass::FromTypeDefinitionIndex(A94E1D530DACE26E_TypeDefinitionIndex)->GetStaticField(0x7E98, 2);
	}
	::System::Boolean B6958CDAF806BD87; // 0x10
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418; // 0x18
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20
	::System::Single AB4408A9D15BFF36; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single AB4408A9D15BFF36)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*, ::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + A94E1D530DACE26E__CTOR_OFFSET))(this, E2A68BFF96216418, EE32B1CCBFAD5A5B, AB4408A9D15BFF36);
	}

	/*
	static ::A94E1D530DACE26E_A97ED697DEBEA257 B84201800092FAC0(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single AB4408A9D15BFF36)
	{
		return ((::A94E1D530DACE26E_A97ED697DEBEA257(*)(::miHoYo::HYG::Entities::EntityManager*, ::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + A94E1D530DACE26E_B84201800092FAC0_OFFSET))(E2A68BFF96216418, EE32B1CCBFAD5A5B, AB4408A9D15BFF36);
	}
	*/

	/*
	static ::A94E1D530DACE26E FC788E8F12056FDD()
	{
		return ((::A94E1D530DACE26E(*)())((::PBYTE)hIl2Cpp + A94E1D530DACE26E_FC788E8F12056FDD_OFFSET))();
	}
	*/

	/*
	static ::System::Void A9D3DAC4D6D99BCE(::A94E1D530DACE26E E195662459BB85EA)
	{
		return ((::System::Void(*)(::A94E1D530DACE26E))((::PBYTE)hIl2Cpp + A94E1D530DACE26E_A9D3DAC4D6D99BCE_OFFSET))(E195662459BB85EA);
	}
	*/
};
