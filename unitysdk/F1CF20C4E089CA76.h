#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerAndConditionPair.h"

#define F1CF20C4E089CA76_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8D13A60)
#define F1CF20C4E089CA76__CTOR_OFFSET UNITYSDK_OFFSET(0x8D13A50)

inline static constexpr unsigned int F1CF20C4E089CA76_TypeDefinitionIndex = 20999;

class F1CF20C4E089CA76
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F1CF20C4E089CA76__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Friendship::FriendlyActTriggerAndConditionPair& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Friendship::FriendlyActTriggerAndConditionPair&))((::PBYTE)hIl2Cpp + F1CF20C4E089CA76_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
