#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class AnimationState; }
namespace Spine { class Event; }
namespace Spine { class TrackEntry; }
namespace Spine { template <typename T> class Pool_1; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SPINE_EVENTQUEUE_ADD_ANIMATIONSCHANGED_OFFSET UNITYSDK_OFFSET(0x144DBB10)
#define SPINE_EVENTQUEUE_COMPLETE_OFFSET UNITYSDK_OFFSET(0x144D06B0)
#define SPINE_EVENTQUEUE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144CF3F0)
#define SPINE_EVENTQUEUE_DRAIN_OFFSET UNITYSDK_OFFSET(0x144CCA00)
#define SPINE_EVENTQUEUE_END_OFFSET UNITYSDK_OFFSET(0x144CC5E0)
#define SPINE_EVENTQUEUE_EVENT_OFFSET UNITYSDK_OFFSET(0x144D0620)
#define SPINE_EVENTQUEUE_INTERRUPT_OFFSET UNITYSDK_OFFSET(0x144CC550)
#define SPINE_EVENTQUEUE_REMOVE_ANIMATIONSCHANGED_OFFSET UNITYSDK_OFFSET(0x144DBC30)
#define SPINE_EVENTQUEUE_START_OFFSET UNITYSDK_OFFSET(0x144CEDF0)
#define SPINE_EVENTQUEUE__CTOR_OFFSET UNITYSDK_OFFSET(0x144D0070)

namespace Spine
{
	inline static constexpr unsigned int EventQueue_TypeDefinitionIndex = 58579;

	class EventQueue : public ::System::Object
	{
	public:
		::Spine::AnimationState* state; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* eventQueueEntries; // 0x18
		::Spine::Pool_1<::Spine::TrackEntry*>* trackEntryPool; // 0x20
		::System::Action* AnimationsChanged; // 0x28
		::System::Boolean drainDisabled; // 0x30

		::System::Void _ctor(::Spine::AnimationState* E4A1E691C4AF0F81, ::System::Action* AC634B190FE0D687, ::Spine::Pool_1<::Spine::TrackEntry*>* FC357C40DD1E8A45)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AnimationState*, ::System::Action*, ::Spine::Pool_1<::Spine::TrackEntry*>*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE__CTOR_OFFSET))(this, E4A1E691C4AF0F81, AC634B190FE0D687, FC357C40DD1E8A45);
		}

		::System::Void add_AnimationsChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_ADD_ANIMATIONSCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Drain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_DRAIN_OFFSET))(this);
		}

		::System::Void remove_AnimationsChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_REMOVE_ANIMATIONSCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Event(::Spine::TrackEntry* A01AB0D7C9C0C53B, ::Spine::Event* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*, ::Spine::Event*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_EVENT_OFFSET))(this, A01AB0D7C9C0C53B, E0AE31CDB5AC59D6);
		}

		::System::Void End(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_END_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void Dispose(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_DISPOSE_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void Interrupt(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_INTERRUPT_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void Start(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_START_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void Complete(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_EVENTQUEUE_COMPLETE_OFFSET))(this, A01AB0D7C9C0C53B);
		}
	};
}
