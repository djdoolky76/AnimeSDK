#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB4E407046F3213F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC6506F0)
#define BB4E407046F3213F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC6507D0)
#define BB4E407046F3213F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC6507E0)

inline static constexpr unsigned int BB4E407046F3213F_TypeDefinitionIndex = 13612;

struct alignas(8) BB4E407046F3213F
{
	::System::Object* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB4E407046F3213F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BB4E407046F3213F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Object* BAEA7504BA9E4F9B()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB4E407046F3213F_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
