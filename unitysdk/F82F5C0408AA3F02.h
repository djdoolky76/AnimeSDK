#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F82F5C0408AA3F02_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC600EB0)
#define F82F5C0408AA3F02_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC600E90)
#define F82F5C0408AA3F02_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC600EA0)

inline static constexpr unsigned int F82F5C0408AA3F02_TypeDefinitionIndex = 13464;

struct alignas(8) F82F5C0408AA3F02
{
	::System::String* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F82F5C0408AA3F02_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F82F5C0408AA3F02_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F82F5C0408AA3F02_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
