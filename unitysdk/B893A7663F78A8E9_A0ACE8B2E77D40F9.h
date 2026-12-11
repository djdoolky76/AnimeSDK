#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class EventAsset; }

#define B893A7663F78A8E9_A0ACE8B2E77D40F9_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x98C4950)
#define B893A7663F78A8E9_A0ACE8B2E77D40F9__CTOR_OFFSET UNITYSDK_OFFSET(0x98C4A10)

inline static constexpr unsigned int B893A7663F78A8E9_A0ACE8B2E77D40F9_TypeDefinitionIndex = 22049;

class B893A7663F78A8E9_A0ACE8B2E77D40F9 : public ::System::Object
{
public:
	::miHoYo::HYG::Audio::EventAsset* A2A9E93256950AF2; // 0x10
	::System::UInt32 E58C5645678D7362; // 0x18
	::System::UInt32 FB6DD92B9B580BB5; // 0x1C
	::System::Boolean ABC7ACB514B42766; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B893A7663F78A8E9_A0ACE8B2E77D40F9__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Audio::EventAsset* FF257BB5B8613FD2, ::System::UInt32 B3C179CC17B15B0E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*, ::System::UInt32))((::PBYTE)hIl2Cpp + B893A7663F78A8E9_A0ACE8B2E77D40F9_F86C5D467503C278_OFFSET))(this, FF257BB5B8613FD2, B3C179CC17B15B0E);
	}
};
