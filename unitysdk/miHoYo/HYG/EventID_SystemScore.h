#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_SYSTEMSCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CCC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_SystemScore_TypeDefinitionIndex = 12857;

	class EventID_SystemScore : public ::System::Object
	{
	public:
		// static const ::System::Int32 ScoreUpdate = 0x1F5E; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_SYSTEMSCORE__CTOR_OFFSET))(this);
		}
	};
}
