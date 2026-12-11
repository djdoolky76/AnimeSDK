#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_UGCRUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CB90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_UGCRuntime_TypeDefinitionIndex = 12848;

	class EventID_UGCRuntime : public ::System::Object
	{
	public:
		// static const ::System::Int32 UGCTextureBakeDone = 0xD49; // 0x0
		// static const ::System::Int32 UGCNeighbourTextureBakeDone = 0xD4A; // 0x0
		// static const ::System::Int32 UGCCoastLineBlockReadbackDone = 0xD4B; // 0x0
		// static const ::System::Int32 OnTransportAnchorsChanged = 0xD4C; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_UGCRUNTIME__CTOR_OFFSET))(this);
		}
	};
}
