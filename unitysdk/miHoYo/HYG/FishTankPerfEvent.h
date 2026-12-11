#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHTANKPERFEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4DA5D0)
#define MIHOYO_HYG_FISHTANKPERFEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DA720)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankPerfEvent_TypeDefinitionIndex = 18814;

	class FishTankPerfEvent : public ::System::Object
	{
	public:
		::System::String* eventId; // 0x10
		::System::String* participantStableInstanceId; // 0x18
		::System::Single triggerTime; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* atlTagChain; // 0x28
		::System::Single holdDuration; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKPERFEVENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKPERFEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
