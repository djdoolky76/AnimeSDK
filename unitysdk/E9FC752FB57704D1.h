#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E9FC752FB57704D1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC144700)
#define E9FC752FB57704D1_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC1447C0)
#define E9FC752FB57704D1_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC1447D0)

inline static constexpr unsigned int E9FC752FB57704D1_TypeDefinitionIndex = 11718;

struct alignas(8) E9FC752FB57704D1
{
	::System::Object* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E9FC752FB57704D1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E9FC752FB57704D1_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Object* BAEA7504BA9E4F9B()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC752FB57704D1_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
