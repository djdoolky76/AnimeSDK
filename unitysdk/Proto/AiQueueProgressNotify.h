#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_AIQUEUEPROGRESSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8203040)
#define PROTO_AIQUEUEPROGRESSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8202D80)
#define PROTO_AIQUEUEPROGRESSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82024C0)
#define PROTO_AIQUEUEPROGRESSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8202C10)
#define PROTO_AIQUEUEPROGRESSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8202560)
#define PROTO_AIQUEUEPROGRESSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8202770)
#define PROTO_AIQUEUEPROGRESSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8202630)
#define PROTO_AIQUEUEPROGRESSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8202AF0)
#define PROTO_AIQUEUEPROGRESSNOTIFY_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x8202360)
#define PROTO_AIQUEUEPROGRESSNOTIFY_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x8202D30)
#define PROTO_AIQUEUEPROGRESSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8202D40)
#define PROTO_AIQUEUEPROGRESSNOTIFY_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x8202980)
#define PROTO_AIQUEUEPROGRESSNOTIFY_GET_READYTIMEOUT_OFFSET UNITYSDK_OFFSET(0x8202350)
#define PROTO_AIQUEUEPROGRESSNOTIFY_GET_TOTALINQUEUE_OFFSET UNITYSDK_OFFSET(0x8202D10)
#define PROTO_AIQUEUEPROGRESSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8202A70)
#define PROTO_AIQUEUEPROGRESSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8202850)
#define PROTO_AIQUEUEPROGRESSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8202640)
#define PROTO_AIQUEUEPROGRESSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8202440)
#define PROTO_AIQUEUEPROGRESSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8202370)
#define PROTO_AIQUEUEPROGRESSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8201FD0)
#define PROTO_AIQUEUEPROGRESSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8202AB0)
#define PROTO_AIQUEUEPROGRESSNOTIFY_SET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x8203060)
#define PROTO_AIQUEUEPROGRESSNOTIFY_SET_ISREADY_OFFSET UNITYSDK_OFFSET(0x8202D20)
#define PROTO_AIQUEUEPROGRESSNOTIFY_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x8202840)
#define PROTO_AIQUEUEPROGRESSNOTIFY_SET_READYTIMEOUT_OFFSET UNITYSDK_OFFSET(0x8203050)
#define PROTO_AIQUEUEPROGRESSNOTIFY_SET_TOTALINQUEUE_OFFSET UNITYSDK_OFFSET(0x8202990)
#define PROTO_AIQUEUEPROGRESSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8202490)
#define PROTO_AIQUEUEPROGRESSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8203010)
#define PROTO_AIQUEUEPROGRESSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82029A0)
#define PROTO_AIQUEUEPROGRESSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8202CB0)
#define PROTO_AIQUEUEPROGRESSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8202610)

namespace Proto
{
	inline static constexpr unsigned int AiQueueProgressNotify_TypeDefinitionIndex = 28288;

	class AiQueueProgressNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiQueueProgressNotify_TypeDefinitionIndex)->GetStaticField(0x20398, 2);
		}
		::System::UInt64 readyTimeout_; // 0x20
		::System::UInt32 totalInQueue_; // 0x28
		::Proto::AiQueueGameplayType gameplayType_; // 0x2C
		::System::Boolean isReady_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 position_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AiQueueProgressNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueProgressNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ReadyTimeout()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_GET_READYTIMEOUT_OFFSET))(this);
		}

		::Proto::AiQueueGameplayType get_GameplayType()
		{
			return ((::Proto::AiQueueGameplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AiQueueProgressNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiQueueProgressNotify*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::AiQueueProgressNotify* CreateInstance()
		{
			return ((::Proto::AiQueueProgressNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AiQueueProgressNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiQueueProgressNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AiQueueProgressNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueProgressNotify*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Position(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Position()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_TotalInQueue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_SET_TOTALINQUEUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::AiQueueProgressNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueProgressNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AiQueueProgressNotify* Clone()
		{
			return ((::Proto::AiQueueProgressNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_TotalInQueue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_GET_TOTALINQUEUE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AiQueueProgressNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueProgressNotify*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsReady(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_SET_ISREADY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_GET_ISREADY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ReadyTimeout(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_SET_READYTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GameplayType(::Proto::AiQueueGameplayType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueGameplayType))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_SET_GAMEPLAYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
