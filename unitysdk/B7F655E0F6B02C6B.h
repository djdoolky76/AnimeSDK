#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B7F655E0F6B02C6B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA118460)
#define B7F655E0F6B02C6B_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA118600)
#define B7F655E0F6B02C6B_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA1185F0)

inline static constexpr unsigned int B7F655E0F6B02C6B_TypeDefinitionIndex = 23895;

struct alignas(8) B7F655E0F6B02C6B
{
	::System::Object* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B7F655E0F6B02C6B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Object* BAEA7504BA9E4F9B()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B7F655E0F6B02C6B_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B7F655E0F6B02C6B_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
