#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B19877486F8D0A39_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB9A0830)
#define B19877486F8D0A39_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB9A0810)
#define B19877486F8D0A39_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB9A0800)
#define B19877486F8D0A39__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A0820)

inline static constexpr unsigned int B19877486F8D0A39_TypeDefinitionIndex = 1003;

struct alignas(8) B19877486F8D0A39
{
	::System::Int32 F9DDC8252BE69B4E; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B19877486F8D0A39__CTOR_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B19877486F8D0A39_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B19877486F8D0A39_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B19877486F8D0A39_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
