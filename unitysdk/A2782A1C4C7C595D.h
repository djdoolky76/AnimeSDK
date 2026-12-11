#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A2782A1C4C7C595D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA1DC1F0)
#define A2782A1C4C7C595D_E52DD7ED820BF2A4_OFFSET UNITYSDK_OFFSET(0xA1DC1B0)
#define A2782A1C4C7C595D_EEDBBCFDA6127C7B_OFFSET UNITYSDK_OFFSET(0xA1DC1C0)
#define A2782A1C4C7C595D_F91EDB8D7C37EED1_OFFSET UNITYSDK_OFFSET(0xA1DC1A0)
#define A2782A1C4C7C595D_FC249B3CFAA88DF0_OFFSET UNITYSDK_OFFSET(0xA1DC1D0)
#define A2782A1C4C7C595D__CTOR_OFFSET UNITYSDK_OFFSET(0xA1DC1E0)

inline static constexpr unsigned int A2782A1C4C7C595D_TypeDefinitionIndex = 24138;

struct alignas(8) A2782A1C4C7C595D
{
	::System::Action_2<::System::Int32, ::System::UInt64>* ED538AA45D8BD27D; // 0x10
	::System::Boolean F81126D864E5649F; // 0x18

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::UInt64>* B3D271288425E9AB, ::System::Boolean A5DAFEECF4FA7110)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + A2782A1C4C7C595D__CTOR_OFFSET))(this, B3D271288425E9AB, A5DAFEECF4FA7110);
	}

	::System::Action_2<::System::Int32, ::System::UInt64>* F91EDB8D7C37EED1()
	{
		return ((::System::Action_2<::System::Int32, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2782A1C4C7C595D_F91EDB8D7C37EED1_OFFSET))(this);
	}

	::System::Void E52DD7ED820BF2A4(::System::Action_2<::System::Int32, ::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::UInt64>*))((::PBYTE)hIl2Cpp + A2782A1C4C7C595D_E52DD7ED820BF2A4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EEDBBCFDA6127C7B(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A2782A1C4C7C595D_EEDBBCFDA6127C7B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean FC249B3CFAA88DF0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A2782A1C4C7C595D_FC249B3CFAA88DF0_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A2782A1C4C7C595D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
