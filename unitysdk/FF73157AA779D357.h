#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A4FD909111FCDF72_UnStuckReason.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF73157AA779D357_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACC5330)
#define FF73157AA779D357__CTOR_OFFSET UNITYSDK_OFFSET(0xACC5320)

inline static constexpr unsigned int FF73157AA779D357_TypeDefinitionIndex = 4866;

struct alignas(4) FF73157AA779D357
{
	::System::Boolean FF8666BA7EA0A775; // 0x10
	::System::Byte _padding0[0x3];
	::A4FD909111FCDF72_UnStuckReason ABF0A19B81CAB3C5; // 0x14

	::System::Void _ctor(::System::Boolean FF8666BA7EA0A775, ::A4FD909111FCDF72_UnStuckReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::A4FD909111FCDF72_UnStuckReason))((::PBYTE)hIl2Cpp + FF73157AA779D357__CTOR_OFFSET))(this, FF8666BA7EA0A775, ABF0A19B81CAB3C5);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF73157AA779D357_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
