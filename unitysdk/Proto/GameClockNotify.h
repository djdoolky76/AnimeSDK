#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GameClockReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_GAMECLOCKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7F950)
#define PROTO_GAMECLOCKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C80460)
#define PROTO_GAMECLOCKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C7F960)
#define PROTO_GAMECLOCKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C80390)
#define PROTO_GAMECLOCKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C80080)
#define PROTO_GAMECLOCKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C7F860)
#define PROTO_GAMECLOCKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C7FBA0)
#define PROTO_GAMECLOCKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7FF70)
#define PROTO_GAMECLOCKNOTIFY_GET_GMTOFFSETSECONDS_OFFSET UNITYSDK_OFFSET(0x6C80340)
#define PROTO_GAMECLOCKNOTIFY_GET_MAINCLOCKTIME_OFFSET UNITYSDK_OFFSET(0x6C80440)
#define PROTO_GAMECLOCKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C7FF30)
#define PROTO_GAMECLOCKNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6C7F700)
#define PROTO_GAMECLOCKNOTIFY_GET_SCENECLOCKTIME_OFFSET UNITYSDK_OFFSET(0x6C7FA60)
#define PROTO_GAMECLOCKNOTIFY_GET_SERVERTIME_OFFSET UNITYSDK_OFFSET(0x6C7F6F0)
#define PROTO_GAMECLOCKNOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6C7F9B0)
#define PROTO_GAMECLOCKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C7FA70)
#define PROTO_GAMECLOCKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7F9C0)
#define PROTO_GAMECLOCKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C7F720)
#define PROTO_GAMECLOCKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C80130)
#define PROTO_GAMECLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C801B0)
#define PROTO_GAMECLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7FBB0)
#define PROTO_GAMECLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C80350)
#define PROTO_GAMECLOCKNOTIFY_SET_GMTOFFSETSECONDS_OFFSET UNITYSDK_OFFSET(0x6C7F9A0)
#define PROTO_GAMECLOCKNOTIFY_SET_MAINCLOCKTIME_OFFSET UNITYSDK_OFFSET(0x6C80450)
#define PROTO_GAMECLOCKNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6C7F710)
#define PROTO_GAMECLOCKNOTIFY_SET_SCENECLOCKTIME_OFFSET UNITYSDK_OFFSET(0x6C7FA20)
#define PROTO_GAMECLOCKNOTIFY_SET_SERVERTIME_OFFSET UNITYSDK_OFFSET(0x6C7F940)
#define PROTO_GAMECLOCKNOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6C7F990)
#define PROTO_GAMECLOCKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C7FA30)
#define PROTO_GAMECLOCKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C80180)
#define PROTO_GAMECLOCKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7F650)
#define PROTO_GAMECLOCKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C7F630)
#define PROTO_GAMECLOCKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7F5C0)

namespace Proto
{
	inline static constexpr unsigned int GameClockNotify_TypeDefinitionIndex = 34031;

	class GameClockNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GameClockNotify_TypeDefinitionIndex)->GetStaticField(0x1A630, 2);
		}
		::Proto::GameClockReason reason_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 mainClockTime_; // 0x28
		::System::Int64 sceneClockTime_; // 0x30
		::System::UInt64 worldId_; // 0x38
		::System::Int64 serverTime_; // 0x40
		::System::Int64 gmtOffsetSeconds_; // 0x48

		::System::Void _ctor(::Proto::GameClockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GameClockNotify*))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int64 get_ServerTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_GET_SERVERTIME_OFFSET))(this);
		}

		::Proto::GameClockReason get_Reason()
		{
			return ((::Proto::GameClockReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::GameClockReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GameClockReason))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::GameClockNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GameClockNotify*&))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ServerTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_SET_SERVERTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GmtOffsetSeconds(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_SET_GMTOFFSETSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GameClockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GameClockNotify*))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneClockTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_SET_SCENECLOCKTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_SceneClockTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_GET_SCENECLOCKTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::GameClockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GameClockNotify*))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::GameClockNotify* CreateInstance()
		{
			return ((::Proto::GameClockNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GameClockNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GameClockNotify*&))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::GameClockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GameClockNotify*))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_GmtOffsetSeconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_GET_GMTOFFSETSECONDS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::GameClockNotify* Clone()
		{
			return ((::Proto::GameClockNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int64 get_MainClockTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_GET_MAINCLOCKTIME_OFFSET))(this);
		}

		::System::Void set_MainClockTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_SET_MAINCLOCKTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GAMECLOCKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
