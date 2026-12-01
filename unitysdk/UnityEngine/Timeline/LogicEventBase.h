#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/ComicEventBase.h"

#define UNITYENGINE_TIMELINE_LOGICEVENTBASE_TAGSSHOWIF_OFFSET UNITYSDK_OFFSET(0x214C02A0)
#define UNITYENGINE_TIMELINE_LOGICEVENTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x214BF660)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int LogicEventBase_TypeDefinitionIndex = 33330;

	class LogicEventBase : public ::UnityEngine::Timeline::ComicEventBase
	{
	public:
		::System::Double delayTime; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_LOGICEVENTBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean TagsShowIf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_LOGICEVENTBASE_TAGSSHOWIF_OFFSET))(this);
		}
	};
}
