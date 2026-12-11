#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE_GET_STATEGROUPGUID_OFFSET UNITYSDK_OFFSET(0x9897120)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE_GET_STATEGUID_OFFSET UNITYSDK_OFFSET(0x9897150)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9897160)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9897140)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x9897130)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BestFriendBoatingBgmState_TypeDefinitionIndex = 21954;

	class BestFriendBoatingBgmState : public ::System::Object
	{
	public:
		::System::UInt32 _stateGroupGuid; // 0x10
		::System::UInt32 _stateGuid; // 0x14

		::System::Void _ctor(::System::UInt32 B620F8EA49F2FA26, ::System::UInt32 F43678A5AD7B616C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE__CTOR_OFFSET))(this, B620F8EA49F2FA26, F43678A5AD7B616C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_StateGroupGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE_GET_STATEGROUPGUID_OFFSET))(this);
		}

		::System::UInt32 get_StateGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE_GET_STATEGUID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
