#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BUBBLEDETECTSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8B7BAF0)
#define BUBBLEDETECTSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0x8B7BA50)
#define BUBBLEDETECTSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x8B7BA40)

inline static constexpr unsigned int BubbleDetectSystem_TypeDefinitionIndex = 20623;

class BubbleDetectSystem : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BUBBLEDETECTSYSTEM__CTOR_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BUBBLEDETECTSYSTEM_INIT_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BUBBLEDETECTSYSTEM_DISPOSE_OFFSET))(this);
	}
};
