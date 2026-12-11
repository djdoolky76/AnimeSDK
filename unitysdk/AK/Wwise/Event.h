#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AK/Wwise/BaseType.h"
#include "unitysdk/AkActionOnEventType.h"
#include "unitysdk/AkCurveInterpolation.h"
#include "unitysdk/WwiseObjectType.h"

class AkCallbackManager_EB225E21DD9ADAF2;
class AkMIDIPostArray;
class WwiseEventReference;
class WwiseObjectReference;
namespace AK::Wwise { class CallbackFlags; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define AK_WWISE_EVENT_EXECUTEACTION_OFFSET UNITYSDK_OFFSET(0x616FCC0)
#define AK_WWISE_EVENT_GET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x6170230)
#define AK_WWISE_EVENT_GET_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x6170100)
#define AK_WWISE_EVENT_GET_WWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x6170110)
#define AK_WWISE_EVENT_POSTMIDI_1_OFFSET UNITYSDK_OFFSET(0x6170930)
#define AK_WWISE_EVENT_POSTMIDI_OFFSET UNITYSDK_OFFSET(0x61708A0)
#define AK_WWISE_EVENT_POST_1_OFFSET UNITYSDK_OFFSET(0x616FD80)
#define AK_WWISE_EVENT_POST_2_OFFSET UNITYSDK_OFFSET(0x6170240)
#define AK_WWISE_EVENT_POST_3_OFFSET UNITYSDK_OFFSET(0x6170510)
#define AK_WWISE_EVENT_POST_OFFSET UNITYSDK_OFFSET(0x616FBD0)
#define AK_WWISE_EVENT_SET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x61701C0)
#define AK_WWISE_EVENT_STOPMIDI_1_OFFSET UNITYSDK_OFFSET(0x61707C0)
#define AK_WWISE_EVENT_STOPMIDI_OFFSET UNITYSDK_OFFSET(0x6170120)
#define AK_WWISE_EVENT_STOP_OFFSET UNITYSDK_OFFSET(0x6170060)
#define AK_WWISE_EVENT_VERIFYPLAYINGID_OFFSET UNITYSDK_OFFSET(0x616FCB0)
#define AK_WWISE_EVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x61701B0)

namespace AK::Wwise
{
	inline static constexpr unsigned int Event_TypeDefinitionIndex = 61366;

	class Event : public ::AK::Wwise::BaseType
	{
	public:
		::WwiseEventReference* WwiseObjectReference; // 0x20
		::System::UInt32 m_playingId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT__CTOR_OFFSET))(this);
		}

		::System::UInt32 Post(::System::UInt64 A6021F0995FB18A0)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_POST_OFFSET))(this, A6021F0995FB18A0);
		}

		::System::Void ExecuteAction(::UnityEngine::GameObject* ACD87A545B888497, ::AkActionOnEventType F1B9C0334CF7C752, ::System::Int32 F2BFBC74231BB82F, ::AkCurveInterpolation B6278C02362BFF69)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::AkActionOnEventType, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_EXECUTEACTION_OFFSET))(this, ACD87A545B888497, F1B9C0334CF7C752, F2BFBC74231BB82F, B6278C02362BFF69);
		}

		::System::UInt32 Post_1(::UnityEngine::GameObject* ACD87A545B888497, ::AK::Wwise::CallbackFlags* A7D557BFE69CBB13, ::AkCallbackManager_EB225E21DD9ADAF2* B3D271288425E9AB, ::System::Object* B59F3FA786374354)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::GameObject*, ::AK::Wwise::CallbackFlags*, ::AkCallbackManager_EB225E21DD9ADAF2*, ::System::Object*))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_POST_1_OFFSET))(this, ACD87A545B888497, A7D557BFE69CBB13, B3D271288425E9AB, B59F3FA786374354);
		}

		::System::Void Stop(::UnityEngine::GameObject* ACD87A545B888497, ::System::Int32 F2BFBC74231BB82F, ::AkCurveInterpolation B6278C02362BFF69)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_STOP_OFFSET))(this, ACD87A545B888497, F2BFBC74231BB82F, B6278C02362BFF69);
		}

		::System::UInt32 get_PlayingId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_GET_PLAYINGID_OFFSET))(this);
		}

		::WwiseObjectType get_WwiseObjectType()
		{
			return ((::WwiseObjectType(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_GET_WWISEOBJECTTYPE_OFFSET))(this);
		}

		::System::Void StopMIDI(::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_STOPMIDI_OFFSET))(this, ACD87A545B888497);
		}

		::System::Void set_ObjectReference(::WwiseObjectReference* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::WwiseObjectReference*))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_SET_OBJECTREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::WwiseObjectReference* get_ObjectReference()
		{
			return ((::WwiseObjectReference*(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_GET_OBJECTREFERENCE_OFFSET))(this);
		}

		::System::UInt32 Post_2(::UnityEngine::GameObject* ACD87A545B888497, ::System::UInt32 A7D557BFE69CBB13, ::AkCallbackManager_EB225E21DD9ADAF2* B3D271288425E9AB, ::System::Object* B59F3FA786374354)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32, ::AkCallbackManager_EB225E21DD9ADAF2*, ::System::Object*))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_POST_2_OFFSET))(this, ACD87A545B888497, A7D557BFE69CBB13, B3D271288425E9AB, B59F3FA786374354);
		}

		::System::Void VerifyPlayingID(::System::UInt32 AD78B7B722314821)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_VERIFYPLAYINGID_OFFSET))(this, AD78B7B722314821);
		}

		::System::UInt32 Post_3(::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_POST_3_OFFSET))(this, ACD87A545B888497);
		}

		::System::Void StopMIDI_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_STOPMIDI_1_OFFSET))(this);
		}

		::System::Void PostMIDI(::UnityEngine::GameObject* ACD87A545B888497, ::AkMIDIPostArray* E59ACB20668AB767, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::AkMIDIPostArray*, ::System::Int32))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_POSTMIDI_OFFSET))(this, ACD87A545B888497, E59ACB20668AB767, A8641AFB2F850245);
		}

		::System::Void PostMIDI_1(::UnityEngine::GameObject* ACD87A545B888497, ::AkMIDIPostArray* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::AkMIDIPostArray*))((::PBYTE)hIl2Cpp + AK_WWISE_EVENT_POSTMIDI_1_OFFSET))(this, ACD87A545B888497, E59ACB20668AB767);
		}
	};
}
