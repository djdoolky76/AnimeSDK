#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F379D80E1256E2F4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD2067A0)
#define F379D80E1256E2F4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD206930)
#define F379D80E1256E2F4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD206940)

inline static constexpr unsigned int F379D80E1256E2F4_TypeDefinitionIndex = 17618;

struct alignas(8) F379D80E1256E2F4
{
	::System::Object* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F379D80E1256E2F4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F379D80E1256E2F4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Object* BAEA7504BA9E4F9B()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F379D80E1256E2F4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
