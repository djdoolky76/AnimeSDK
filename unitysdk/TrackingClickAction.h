#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define TRACKINGCLICKACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAA29D0)
#define TRACKINGCLICKACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xBAA2910)
#define TRACKINGCLICKACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA29C0)

inline static constexpr unsigned int TrackingClickAction_TypeDefinitionIndex = 9781;

class TrackingClickAction : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGCLICKACTION__CTOR_OFFSET))(this);
	}

	::System::Boolean Invoke()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGCLICKACTION_INVOKE_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGCLICKACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
