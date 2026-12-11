#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Key.h"

namespace Animancer { class AnimancerEvent_Sequence; }
namespace Animancer { class AnimancerState; }
namespace System { class Action; }
namespace System { class String; }

#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x61BE250)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_ANIMANCER_IUPDATABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61C0BE0)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_CHECKGENERALEVENTS_OFFSET UNITYSDK_OFFSET(0x61C1020)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_GETLOOPDELTA_OFFSET UNITYSDK_OFFSET(0x61C1680)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0x61BE0E0)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_GET_HASEVENTS_OFFSET UNITYSDK_OFFSET(0x61C0150)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_INVOKEALLEVENTS_OFFSET UNITYSDK_OFFSET(0x61C1370)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_NEXTEVENTLOOPED_OFFSET UNITYSDK_OFFSET(0x61C16D0)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_NEXTEVENT_OFFSET UNITYSDK_OFFSET(0x61C1710)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_ONTIMECHANGED_OFFSET UNITYSDK_OFFSET(0x61C07D0)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_RELEASE_OFFSET UNITYSDK_OFFSET(0x61C0B20)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_SET_EVENTS_OFFSET UNITYSDK_OFFSET(0x61C01F0)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61C17B0)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_TRYCLEAR_OFFSET UNITYSDK_OFFSET(0x61BE440)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_UPDATEZEROLENGTH_OFFSET UNITYSDK_OFFSET(0x61C0E90)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_VALIDATEAFTERENDEVENT_OFFSET UNITYSDK_OFFSET(0x61C1360)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_VALIDATEBEFOREENDEVENT_OFFSET UNITYSDK_OFFSET(0x61C1350)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_VALIDATENEXTEVENTINDEX_OFFSET UNITYSDK_OFFSET(0x61C1490)
#define ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x61C1830)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerState_EventDispatcher_TypeDefinitionIndex = 58088;

	class AnimancerState_EventDispatcher : public ::Animancer::Key
	{
	public:
		// static const ::System::Int32 RecalculateEventIndex = -0x80000000; // 0x0
		// static const ::System::String* SequenceVersionException; // 0x0
		::Animancer::AnimancerState* _State; // 0x18
		::Animancer::AnimancerEvent_Sequence* _Events; // 0x20
		::System::Int32 _SequenceVersion; // 0x28
		::System::Boolean _IsLooping; // 0x2C
		::System::Boolean _WasPlayingForwards; // 0x2D
		::System::Boolean _GotEventsFromPool; // 0x2E
		::System::Byte _padding0[0x1];
		::System::Int32 _NextEventIndex; // 0x30
		::System::Single _PreviousTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER__CTOR_OFFSET))(this);
		}

		static ::System::Void Acquire(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_ACQUIRE_OFFSET))(E4A1E691C4AF0F81);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_RELEASE_OFFSET))(this);
		}

		static ::System::Void TryClear(::Animancer::AnimancerState_EventDispatcher* FA731B9698D3DAF0)
		{
			return ((::System::Void(*)(::Animancer::AnimancerState_EventDispatcher*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_TRYCLEAR_OFFSET))(FA731B9698D3DAF0);
		}

		::System::Boolean get_HasEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_GET_HASEVENTS_OFFSET))(this);
		}

		::Animancer::AnimancerEvent_Sequence* get_Events()
		{
			return ((::Animancer::AnimancerEvent_Sequence*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_GET_EVENTS_OFFSET))(this);
		}

		::System::Void set_Events(::Animancer::AnimancerEvent_Sequence* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerEvent_Sequence*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_SET_EVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Animancer_IUpdatable_Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_ANIMANCER_IUPDATABLE_UPDATE_OFFSET))(this);
		}

		::System::Void ValidateBeforeEndEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_VALIDATEBEFOREENDEVENT_OFFSET))(this);
		}

		::System::Void ValidateAfterEndEvent(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_VALIDATEAFTERENDEVENT_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnTimeChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_ONTIMECHANGED_OFFSET))(this);
		}

		::System::Void UpdateZeroLength()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_UPDATEZEROLENGTH_OFFSET))(this);
		}

		::System::Void CheckGeneralEvents(::System::Single BB0113F08CD152D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_CHECKGENERALEVENTS_OFFSET))(this, BB0113F08CD152D0);
		}

		::System::Void ValidateNextEventIndex(::System::Single& BB0113F08CD152D0, ::System::Single& B5FA3CD6D170F728, ::System::Int32& E06DBB287C0EF7DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_VALIDATENEXTEVENTINDEX_OFFSET))(this, BB0113F08CD152D0, B5FA3CD6D170F728, E06DBB287C0EF7DA);
		}

		static ::System::Int32 GetLoopDelta(::System::Single A395CB118FE480B7, ::System::Single E8ACC2E51C7C9180, ::System::Single B1CEB647F07A48C9)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_GETLOOPDELTA_OFFSET))(A395CB118FE480B7, E8ACC2E51C7C9180, B1CEB647F07A48C9);
		}

		::System::Boolean InvokeAllEvents(::System::Int32 A8641AFB2F850245, ::System::Int32 E06DBB287C0EF7DA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_INVOKEALLEVENTS_OFFSET))(this, A8641AFB2F850245, E06DBB287C0EF7DA);
		}

		::System::Boolean NextEvent(::System::Int32 E06DBB287C0EF7DA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_NEXTEVENT_OFFSET))(this, E06DBB287C0EF7DA);
		}

		::System::Boolean NextEventLooped(::System::Int32 E06DBB287C0EF7DA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_NEXTEVENTLOOPED_OFFSET))(this, E06DBB287C0EF7DA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_EVENTDISPATCHER_TOSTRING_OFFSET))(this);
		}
	};
}
