#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/MarkerTrack.h"

#define UNITYENGINE_TIMELINE_TIMETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x20DF6E20)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimeTrack_TypeDefinitionIndex = 33427;

	class TimeTrack : public ::UnityEngine::Timeline::MarkerTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMETRACK__CTOR_OFFSET))(this);
		}
	};
}
