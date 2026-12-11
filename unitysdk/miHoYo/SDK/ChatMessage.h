#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_CHATMESSAGE_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x84F24D0)
#define MIHOYO_SDK_CHATMESSAGE_GET_ISNPC_OFFSET UNITYSDK_OFFSET(0x84F2500)
#define MIHOYO_SDK_CHATMESSAGE_GET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x84F24B0)
#define MIHOYO_SDK_CHATMESSAGE_GET_SPEAKERNAME_OFFSET UNITYSDK_OFFSET(0x84F2480)
#define MIHOYO_SDK_CHATMESSAGE_GET_TIME_OFFSET UNITYSDK_OFFSET(0x84F24F0)
#define MIHOYO_SDK_CHATMESSAGE_GET_UIDTIMEMD5_OFFSET UNITYSDK_OFFSET(0x84F24A0)
#define MIHOYO_SDK_CHATMESSAGE_GET_UID_OFFSET UNITYSDK_OFFSET(0x84F2530)
#define MIHOYO_SDK_CHATMESSAGE_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x84F2520)
#define MIHOYO_SDK_CHATMESSAGE_SET_ISNPC_OFFSET UNITYSDK_OFFSET(0x84F2490)
#define MIHOYO_SDK_CHATMESSAGE_SET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x84F2550)
#define MIHOYO_SDK_CHATMESSAGE_SET_SPEAKERNAME_OFFSET UNITYSDK_OFFSET(0x84F2510)
#define MIHOYO_SDK_CHATMESSAGE_SET_TIME_OFFSET UNITYSDK_OFFSET(0x84F2540)
#define MIHOYO_SDK_CHATMESSAGE_SET_UIDTIMEMD5_OFFSET UNITYSDK_OFFSET(0x84F24C0)
#define MIHOYO_SDK_CHATMESSAGE_SET_UID_OFFSET UNITYSDK_OFFSET(0x84F24E0)
#define MIHOYO_SDK_CHATMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x84F2560)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ChatMessage_TypeDefinitionIndex = 46847;

	class ChatMessage : public ::System::Object
	{
	public:
		::System::String* _Time_k__BackingField; // 0x10
		::System::String* _Uid_k__BackingField; // 0x18
		::System::String* _UidTimeMd5_k__BackingField; // 0x20
		::System::String* _SpeakerName_k__BackingField; // 0x28
		::System::String* _Language_k__BackingField; // 0x30
		::System::String* _Content_k__BackingField; // 0x38
		::System::Boolean _IsNPC_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE__CTOR_OFFSET))(this);
		}

		::System::String* get_SpeakerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_GET_SPEAKERNAME_OFFSET))(this);
		}

		::System::Void set_IsNPC(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_SET_ISNPC_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_UidTimeMd5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_GET_UIDTIMEMD5_OFFSET))(this);
		}

		::System::String* get_Language()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_GET_LANGUAGE_OFFSET))(this);
		}

		::System::Void set_UidTimeMd5(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_SET_UIDTIMEMD5_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_GET_CONTENT_OFFSET))(this);
		}

		::System::Void set_Uid(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Time()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_GET_TIME_OFFSET))(this);
		}

		::System::Boolean get_IsNPC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_GET_ISNPC_OFFSET))(this);
		}

		::System::Void set_SpeakerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_SET_SPEAKERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Uid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_GET_UID_OFFSET))(this);
		}

		::System::Void set_Time(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Language(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATMESSAGE_SET_LANGUAGE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
