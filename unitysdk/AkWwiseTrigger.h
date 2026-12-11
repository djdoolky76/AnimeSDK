#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkDragDropTriggerHandler.h"

namespace AK::Wwise { class BaseType; }
namespace AK::Wwise { class Trigger; }
namespace UnityEngine { class GameObject; }

#define AKWWISETRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x6182F00)
#define AKWWISETRIGGER_GET_WWISETYPE_OFFSET UNITYSDK_OFFSET(0x6182EF0)
#define AKWWISETRIGGER_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x6182D80)
#define AKWWISETRIGGER_START_OFFSET UNITYSDK_OFFSET(0x6182E90)
#define AKWWISETRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x6182FB0)

inline static constexpr unsigned int AkWwiseTrigger_TypeDefinitionIndex = 60239;

class AkWwiseTrigger : public ::AkDragDropTriggerHandler
{
public:
	::AK::Wwise::Trigger* data; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISETRIGGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleEvent(::UnityEngine::GameObject* B1A56E228351F3E3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKWWISETRIGGER_HANDLEEVENT_OFFSET))(this, B1A56E228351F3E3);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISETRIGGER_START_OFFSET))(this);
	}

	::AK::Wwise::BaseType* get_WwiseType()
	{
		return ((::AK::Wwise::BaseType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISETRIGGER_GET_WWISETYPE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISETRIGGER_AWAKE_OFFSET))(this);
	}
};
