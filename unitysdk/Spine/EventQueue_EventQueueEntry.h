#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/EventQueue_EventType.h"
#include "unitysdk/System/ValueType.h"

namespace Spine { class Event; }
namespace Spine { class TrackEntry; }

#define SPINE_EVENTQUEUE_EVENTQUEUEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x144DBC90)

namespace Spine
{
	inline static constexpr unsigned int EventQueue_EventQueueEntry_TypeDefinitionIndex = 58577;

	struct alignas(8) EventQueue_EventQueueEntry
	{
		::Spine::EventQueue_EventType type; // 0x10
		::System::Byte _padding0[0x4];
		::Spine::TrackEntry* entry; // 0x18
		::Spine::Event* e; // 0x20

		::System::Void _ctor(::Spine::EventQueue_EventType B17296B5C88A8355, ::Spine::TrackEntry* F40A8AA7DBA6B05E, ::Spine::Event* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::EventQueue_EventType, ::Spine::TrackEntry*, ::Spine::Event*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_EVENTQUEUEENTRY__CTOR_OFFSET))(this, B17296B5C88A8355, F40A8AA7DBA6B05E, E0AE31CDB5AC59D6);
		}
	};
}
