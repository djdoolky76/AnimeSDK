#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivitySeasonEnum.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERSEASONSTATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D24FA0)
#define PROTO_PLAYERSEASONSTATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D25C00)
#define PROTO_PLAYERSEASONSTATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D24F30)
#define PROTO_PLAYERSEASONSTATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D26100)
#define PROTO_PLAYERSEASONSTATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D24D30)
#define PROTO_PLAYERSEASONSTATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D24E40)
#define PROTO_PLAYERSEASONSTATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D263B0)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_ACTIVITYDAYINSEASON_OFFSET UNITYSDK_OFFSET(0x6D26520)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_ACTIVITYSEASONCFGID_OFFSET UNITYSDK_OFFSET(0x6D25A40)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_ACTIVITYSEASONENUM_OFFSET UNITYSDK_OFFSET(0x6D25BF0)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_CALENDARDAYINSEASON_OFFSET UNITYSDK_OFFSET(0x6D24F60)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_CALENDARPREVSEASONENUM_OFFSET UNITYSDK_OFFSET(0x6D264B0)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_CALENDARSEASONCFGID_OFFSET UNITYSDK_OFFSET(0x6D26560)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_CALENDARSEASONENUM_OFFSET UNITYSDK_OFFSET(0x6D26570)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D263C0)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_HASACTIVITYSEASON_OFFSET UNITYSDK_OFFSET(0x6D25970)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_HASCALENDARSEASON_OFFSET UNITYSDK_OFFSET(0x6D26480)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_ISFIRSTONLINEINACTIVITYSEASON_OFFSET UNITYSDK_OFFSET(0x6D251B0)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_ISFIRSTONLINEINCALENDARSEASON_OFFSET UNITYSDK_OFFSET(0x6D251C0)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D26530)
#define PROTO_PLAYERSEASONSTATENOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6D26490)
#define PROTO_PLAYERSEASONSTATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D259A0)
#define PROTO_PLAYERSEASONSTATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D25070)
#define PROTO_PLAYERSEASONSTATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D261B0)
#define PROTO_PLAYERSEASONSTATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D24DC0)
#define PROTO_PLAYERSEASONSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D25A50)
#define PROTO_PLAYERSEASONSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D251D0)
#define PROTO_PLAYERSEASONSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D264F0)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_ACTIVITYDAYINSEASON_OFFSET UNITYSDK_OFFSET(0x6D264A0)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_ACTIVITYSEASONCFGID_OFFSET UNITYSDK_OFFSET(0x6D25980)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_ACTIVITYSEASONENUM_OFFSET UNITYSDK_OFFSET(0x6D25990)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_CALENDARDAYINSEASON_OFFSET UNITYSDK_OFFSET(0x6D251A0)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_CALENDARPREVSEASONENUM_OFFSET UNITYSDK_OFFSET(0x6D26390)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_CALENDARSEASONCFGID_OFFSET UNITYSDK_OFFSET(0x6D24E30)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_CALENDARSEASONENUM_OFFSET UNITYSDK_OFFSET(0x6D263A0)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_HASACTIVITYSEASON_OFFSET UNITYSDK_OFFSET(0x6D26580)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_HASCALENDARSEASON_OFFSET UNITYSDK_OFFSET(0x6D25A30)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_ISFIRSTONLINEINACTIVITYSEASON_OFFSET UNITYSDK_OFFSET(0x6D24FC0)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_ISFIRSTONLINEINCALENDARSEASON_OFFSET UNITYSDK_OFFSET(0x6D24D20)
#define PROTO_PLAYERSEASONSTATENOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6D24FB0)
#define PROTO_PLAYERSEASONSTATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D264C0)
#define PROTO_PLAYERSEASONSTATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D24F70)
#define PROTO_PLAYERSEASONSTATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D24FD0)
#define PROTO_PLAYERSEASONSTATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D26300)
#define PROTO_PLAYERSEASONSTATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D24E10)

namespace Proto
{
	inline static constexpr unsigned int PlayerSeasonStateNotify_TypeDefinitionIndex = 34403;

	class PlayerSeasonStateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSeasonStateNotify_TypeDefinitionIndex)->GetStaticField(0x1AC38, 2);
		}
		::System::UInt32 calendarDayInSeason_; // 0x20
		::System::UInt32 activityDayInSeason_; // 0x24
		::Proto::ActivitySeasonEnum activitySeasonEnum_; // 0x28
		::Proto::CalendarSeasonEnum calendarSeasonEnum_; // 0x2C
		::System::UInt64 worldId_; // 0x30
		::System::UInt32 calendarSeasonCfgId_; // 0x38
		::System::Boolean hasActivitySeason_; // 0x3C
		::System::Boolean hasCalendarSeason_; // 0x3D
		::System::Boolean isFirstOnlineInCalendarSeason_; // 0x3E
		::System::Boolean isFirstOnlineInActivitySeason_; // 0x3F
		::Proto::CalendarSeasonEnum calendarPrevSeasonEnum_; // 0x40
		::System::UInt32 activitySeasonCfgId_; // 0x44

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerSeasonStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSeasonStateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFirstOnlineInCalendarSeason(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_ISFIRSTONLINEINCALENDARSEASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerSeasonStateNotify* CreateInstance()
		{
			return ((::Proto::PlayerSeasonStateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CalendarSeasonCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_CALENDARSEASONCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSeasonStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSeasonStateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CalendarDayInSeason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_CALENDARDAYINSEASON_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFirstOnlineInActivitySeason(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_ISFIRSTONLINEINACTIVITYSEASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CalendarDayInSeason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_CALENDARDAYINSEASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsFirstOnlineInActivitySeason()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_ISFIRSTONLINEINACTIVITYSEASON_OFFSET))(this);
		}

		::System::Boolean get_IsFirstOnlineInCalendarSeason()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_ISFIRSTONLINEINCALENDARSEASON_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_HasActivitySeason()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_HASACTIVITYSEASON_OFFSET))(this);
		}

		::System::Void set_ActivitySeasonCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_ACTIVITYSEASONCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActivitySeasonEnum(::Proto::ActivitySeasonEnum E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivitySeasonEnum))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_ACTIVITYSEASONENUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayerSeasonStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSeasonStateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HasCalendarSeason(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_HASCALENDARSEASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActivitySeasonCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_ACTIVITYSEASONCFGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSeasonStateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSeasonStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ActivitySeasonEnum get_ActivitySeasonEnum()
		{
			return ((::Proto::ActivitySeasonEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_ACTIVITYSEASONENUM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlayerSeasonStateNotify* Clone()
		{
			return ((::Proto::PlayerSeasonStateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_CalendarPrevSeasonEnum(::Proto::CalendarSeasonEnum E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonEnum))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_CALENDARPREVSEASONENUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CalendarSeasonEnum(::Proto::CalendarSeasonEnum E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonEnum))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_CALENDARSEASONENUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerSeasonStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSeasonStateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_HasCalendarSeason()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_HASCALENDARSEASON_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void set_ActivityDayInSeason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_ACTIVITYDAYINSEASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CalendarSeasonEnum get_CalendarPrevSeasonEnum()
		{
			return ((::Proto::CalendarSeasonEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_CALENDARPREVSEASONENUM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerSeasonStateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSeasonStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ActivityDayInSeason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_ACTIVITYDAYINSEASON_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_CalendarSeasonCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_CALENDARSEASONCFGID_OFFSET))(this);
		}

		::Proto::CalendarSeasonEnum get_CalendarSeasonEnum()
		{
			return ((::Proto::CalendarSeasonEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_GET_CALENDARSEASONENUM_OFFSET))(this);
		}

		::System::Void set_HasActivitySeason(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY_SET_HASACTIVITYSEASON_OFFSET))(this, E195662459BB85EA);
		}
	};
}
