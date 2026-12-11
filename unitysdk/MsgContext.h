#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MSGCONTEXT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x6167600)
#define MSGCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6167590)
#define MSGCONTEXT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x61671A0)
#define MSGCONTEXT_GETCPTR_OFFSET UNITYSDK_OFFSET(0x6143530)
#define MSGCONTEXT_GET_IN_BISBUS_OFFSET UNITYSDK_OFFSET(0x61673A0)
#define MSGCONTEXT_GET_IN_GAMEOBJID_OFFSET UNITYSDK_OFFSET(0x6167210)
#define MSGCONTEXT_GET_IN_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x6167750)
#define MSGCONTEXT_GET_IN_SOUNDID_OFFSET UNITYSDK_OFFSET(0x6167420)
#define MSGCONTEXT_SETCPTR_OFFSET UNITYSDK_OFFSET(0x61675C0)
#define MSGCONTEXT_SET_IN_BISBUS_OFFSET UNITYSDK_OFFSET(0x6167970)
#define MSGCONTEXT_SET_IN_GAMEOBJID_OFFSET UNITYSDK_OFFSET(0x61678F0)
#define MSGCONTEXT_SET_IN_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x6167490)
#define MSGCONTEXT_SET_IN_SOUNDID_OFFSET UNITYSDK_OFFSET(0x6167510)
#define MSGCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6167310)
#define MSGCONTEXT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x61677C0)
#define MSGCONTEXT__CTOR_3_OFFSET UNITYSDK_OFFSET(0x6167860)
#define MSGCONTEXT__CTOR_4_OFFSET UNITYSDK_OFFSET(0x6167300)
#define MSGCONTEXT__CTOR_5_OFFSET UNITYSDK_OFFSET(0x61679F0)
#define MSGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x6167280)

inline static constexpr unsigned int MsgContext_TypeDefinitionIndex = 55946;

class MsgContext : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor(::System::UInt32 B59EF139B95461D7)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MSGCONTEXT__CTOR_OFFSET))(this, B59EF139B95461D7);
	}

	::System::Void _ctor_1(::System::UInt32 B59EF139B95461D7, ::System::UInt64 E4BC845FCE02B505, ::System::UInt32 AB8D52812E9FAAEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MSGCONTEXT__CTOR_1_OFFSET))(this, B59EF139B95461D7, E4BC845FCE02B505, AB8D52812E9FAAEE);
	}

	::System::Void _ctor_2(::System::UInt32 B59EF139B95461D7, ::System::UInt64 E4BC845FCE02B505, ::System::UInt32 AB8D52812E9FAAEE, ::System::Boolean E52E621F192311F3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MSGCONTEXT__CTOR_2_OFFSET))(this, B59EF139B95461D7, E4BC845FCE02B505, AB8D52812E9FAAEE, E52E621F192311F3);
	}

	::System::Void _ctor_3(::System::UInt32 B59EF139B95461D7, ::System::UInt64 E4BC845FCE02B505)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MSGCONTEXT__CTOR_3_OFFSET))(this, B59EF139B95461D7, E4BC845FCE02B505);
	}

	::System::Void _ctor_4(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MSGCONTEXT__CTOR_4_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MSGCONTEXT__CTOR_5_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MSGCONTEXT_FINALIZE_OFFSET))(this);
	}

	::System::UInt64 get_in_gameObjID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MSGCONTEXT_GET_IN_GAMEOBJID_OFFSET))(this);
	}

	::System::Boolean get_in_bIsBus()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MSGCONTEXT_GET_IN_BISBUS_OFFSET))(this);
	}

	::System::UInt32 get_in_soundID()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MSGCONTEXT_GET_IN_SOUNDID_OFFSET))(this);
	}

	::System::Void set_in_playingID(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MSGCONTEXT_SET_IN_PLAYINGID_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_in_soundID(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MSGCONTEXT_SET_IN_SOUNDID_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MSGCONTEXT_DISPOSE_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MSGCONTEXT_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MSGCONTEXT_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
	}

	::System::UInt32 get_in_playingID()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MSGCONTEXT_GET_IN_PLAYINGID_OFFSET))(this);
	}

	::System::Void set_in_gameObjID(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MSGCONTEXT_SET_IN_GAMEOBJID_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::IntPtr getCPtr(::MsgContext* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::MsgContext*))((::PBYTE)hIl2Cpp + MSGCONTEXT_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void set_in_bIsBus(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MSGCONTEXT_SET_IN_BISBUS_OFFSET))(this, E195662459BB85EA);
	}
};
