#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkActionOnEventType.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/AkCurveInterpolation.h"
#include "unitysdk/AkDragDropTriggerHandler.h"

class AkCallbackInfo;
class AkEventCallbackData;
class AkEventCallbackMsg;
namespace AK::Wwise { class BaseType; }
namespace AK::Wwise { class Event; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define AKEVENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x6184890)
#define AKEVENT_CALLBACK_OFFSET UNITYSDK_OFFSET(0x61845A0)
#define AKEVENT_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x6184410)
#define AKEVENT_GET_M_CALLBACKDATA_OFFSET UNITYSDK_OFFSET(0x6184A70)
#define AKEVENT_GET_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x6184A80)
#define AKEVENT_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x6184940)
#define AKEVENT_GET_WWISETYPE_OFFSET UNITYSDK_OFFSET(0x6184750)
#define AKEVENT_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x617F390)
#define AKEVENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x617EEF0)
#define AKEVENT_START_OFFSET UNITYSDK_OFFSET(0x617CF80)
#define AKEVENT_STOP_1_OFFSET UNITYSDK_OFFSET(0x6184760)
#define AKEVENT_STOP_OFFSET UNITYSDK_OFFSET(0x6184470)
#define AKEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x617EB70)

inline static constexpr unsigned int AkEvent_TypeDefinitionIndex = 60245;

class AkEvent : public ::AkDragDropTriggerHandler
{
public:
	::AkActionOnEventType actionOnEventType; // 0x38
	::AkCurveInterpolation curveInterpolation; // 0x3C
	::System::Boolean enableActionOnEvent; // 0x40
	::System::Byte _padding0[0x7];
	::AK::Wwise::Event* data; // 0x48
	::UnityEngine::GameObject* otherGameObject; // 0x50
	::System::Boolean useCallbacks; // 0x58
	::System::Boolean stopSoundOnDestroy; // 0x59
	::System::Byte _padding1[0x6];
	::System::Collections::Generic::List_1<::System::Object*>* Callbacks; // 0x60
	::UnityEngine::GameObject* soundEmitterObject; // 0x68
	::System::Single transitionDuration; // 0x70
	::System::Byte _padding2[0x4];
	::AkEventCallbackMsg* EventCallbackMsg; // 0x78
	::System::Int32 eventIdInternal; // 0x80
	::System::Byte _padding3[0x4];
	::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x88
	::AkEventCallbackData* m_callbackDataInternal; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT__CTOR_OFFSET))(this);
	}

	::System::Int32 get_eventID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT_GET_EVENTID_OFFSET))(this);
	}

	::System::Void Stop(::System::Int32 B1FE06770B649243, ::AkCurveInterpolation A4A9B08183D03701)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AKEVENT_STOP_OFFSET))(this, B1FE06770B649243, A4A9B08183D03701);
	}

	::System::Void Callback(::System::Object* B11D234677F55D99, ::AkCallbackType A2D861CDD26722FF, ::AkCallbackInfo* AEE84659530D8054)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + AKEVENT_CALLBACK_OFFSET))(this, B11D234677F55D99, A2D861CDD26722FF, AEE84659530D8054);
	}

	::AK::Wwise::BaseType* get_WwiseType()
	{
		return ((::AK::Wwise::BaseType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT_GET_WWISETYPE_OFFSET))(this);
	}

	::System::Void Stop_1(::System::Int32 B1FE06770B649243)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKEVENT_STOP_1_OFFSET))(this, B1FE06770B649243);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT_AWAKE_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* get_valueGuid()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT_GET_VALUEGUID_OFFSET))(this);
	}

	::AkEventCallbackData* get_m_callbackData()
	{
		return ((::AkEventCallbackData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT_GET_M_CALLBACKDATA_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT_START_OFFSET))(this);
	}

	::System::Void HandleEvent(::UnityEngine::GameObject* B1A56E228351F3E3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKEVENT_HANDLEEVENT_OFFSET))(this, B1A56E228351F3E3);
	}

	::System::UInt32 get_playingId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT_GET_PLAYINGID_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEVENT_ONDISABLE_OFFSET))(this);
	}
};
