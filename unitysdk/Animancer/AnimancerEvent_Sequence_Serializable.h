#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class AnimancerEvent_Sequence; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::Events { class UnityEvent; }

#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61BD7B0)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GETEVENTSOPTIONAL_OFFSET UNITYSDK_OFFSET(0x61BD250)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GETINVOKER_OFFSET UNITYSDK_OFFSET(0x61BD5D0)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GETNORMALIZEDENDTIME_OFFSET UNITYSDK_OFFSET(0x61BD6C0)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_CALLBACKS_OFFSET UNITYSDK_OFFSET(0x61BD1B0)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0x61BD1D0)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_INITIALIZEDEVENTS_OFFSET UNITYSDK_OFFSET(0x61BD670)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_NAMES_OFFSET UNITYSDK_OFFSET(0x61BD1C0)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_NORMALIZEDTIMES_OFFSET UNITYSDK_OFFSET(0x61BD1A0)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_HASPERSISTENTCALLS_OFFSET UNITYSDK_OFFSET(0x61BD680)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x61BD660)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_SETNORMALIZEDENDTIME_OFFSET UNITYSDK_OFFSET(0x61BD720)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_SET_EVENTS_OFFSET UNITYSDK_OFFSET(0x61BD5C0)
#define ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x61BD930)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerEvent_Sequence_Serializable_TypeDefinitionIndex = 58082;

	class AnimancerEvent_Sequence_Serializable : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* _NormalizedTimes; // 0x10
		::Il2CppArray<::UnityEngine::Events::UnityEvent*>* _Callbacks; // 0x18
		::Il2CppArray<::System::String*>* _Names; // 0x20
		::Animancer::AnimancerEvent_Sequence* _Events; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Single>*& get_NormalizedTimes()
		{
			return ((::Il2CppArray<::System::Single>*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_NORMALIZEDTIMES_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Events::UnityEvent*>*& get_Callbacks()
		{
			return ((::Il2CppArray<::UnityEngine::Events::UnityEvent*>*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_CALLBACKS_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>*& get_Names()
		{
			return ((::Il2CppArray<::System::String*>*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_NAMES_OFFSET))(this);
		}

		::Animancer::AnimancerEvent_Sequence* get_Events()
		{
			return ((::Animancer::AnimancerEvent_Sequence*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_EVENTS_OFFSET))(this);
		}

		::System::Void set_Events(::Animancer::AnimancerEvent_Sequence* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerEvent_Sequence*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_SET_EVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerEvent_Sequence* GetEventsOptional()
		{
			return ((::Animancer::AnimancerEvent_Sequence*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GETEVENTSOPTIONAL_OFFSET))(this);
		}

		static ::Animancer::AnimancerEvent_Sequence* op_Implicit(::Animancer::AnimancerEvent_Sequence_Serializable* B4629A4AA1155F07)
		{
			return ((::Animancer::AnimancerEvent_Sequence*(*)(::Animancer::AnimancerEvent_Sequence_Serializable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_OP_IMPLICIT_OFFSET))(B4629A4AA1155F07);
		}

		::Animancer::AnimancerEvent_Sequence* get_InitializedEvents()
		{
			return ((::Animancer::AnimancerEvent_Sequence*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GET_INITIALIZEDEVENTS_OFFSET))(this);
		}

		static ::System::Action* GetInvoker(::UnityEngine::Events::UnityEvent* B3D271288425E9AB)
		{
			return ((::System::Action*(*)(::UnityEngine::Events::UnityEvent*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GETINVOKER_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Boolean HasPersistentCalls(::UnityEngine::Events::UnityEvent* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Events::UnityEvent*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_HASPERSISTENTCALLS_OFFSET))(B3D271288425E9AB);
		}

		::System::Single GetNormalizedEndTime(::System::Single F117D6EABE60D695)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_GETNORMALIZEDENDTIME_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void SetNormalizedEndTime(::System::Single FD9688540EE13DA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_SETNORMALIZEDENDTIME_OFFSET))(this, FD9688540EE13DA6);
		}

		::System::Void CopyFrom(::Animancer::AnimancerEvent_Sequence_Serializable* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerEvent_Sequence_Serializable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_SEQUENCE_SERIALIZABLE_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}
	};
}
