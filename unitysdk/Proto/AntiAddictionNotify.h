#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ANTIADDICTIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6765C40)
#define PROTO_ANTIADDICTIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67657C0)
#define PROTO_ANTIADDICTIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6765370)
#define PROTO_ANTIADDICTIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6765D20)
#define PROTO_ANTIADDICTIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6765B30)
#define PROTO_ANTIADDICTIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6765C60)
#define PROTO_ANTIADDICTIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6765660)
#define PROTO_ANTIADDICTIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6765F40)
#define PROTO_ANTIADDICTIONNOTIFY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6765C50)
#define PROTO_ANTIADDICTIONNOTIFY_GET_MSGTYPE_OFFSET UNITYSDK_OFFSET(0x6765C00)
#define PROTO_ANTIADDICTIONNOTIFY_GET_MSG_OFFSET UNITYSDK_OFFSET(0x67661C0)
#define PROTO_ANTIADDICTIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67654B0)
#define PROTO_ANTIADDICTIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6766060)
#define PROTO_ANTIADDICTIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6765670)
#define PROTO_ANTIADDICTIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6765DC0)
#define PROTO_ANTIADDICTIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6765410)
#define PROTO_ANTIADDICTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67654F0)
#define PROTO_ANTIADDICTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67658C0)
#define PROTO_ANTIADDICTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67661D0)
#define PROTO_ANTIADDICTIONNOTIFY_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6765460)
#define PROTO_ANTIADDICTIONNOTIFY_SET_MSGTYPE_OFFSET UNITYSDK_OFFSET(0x6765BF0)
#define PROTO_ANTIADDICTIONNOTIFY_SET_MSG_OFFSET UNITYSDK_OFFSET(0x6765610)
#define PROTO_ANTIADDICTIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6766190)
#define PROTO_ANTIADDICTIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6765C10)
#define PROTO_ANTIADDICTIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67656F0)
#define PROTO_ANTIADDICTIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6765EE0)
#define PROTO_ANTIADDICTIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x67656C0)

namespace Proto
{
	inline static constexpr unsigned int AntiAddictionNotify_TypeDefinitionIndex = 31467;

	class AntiAddictionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AntiAddictionNotify_TypeDefinitionIndex)->GetStaticField(0x169F8, 2);
		}
		::System::String* msg_; // 0x20
		::System::String* level_; // 0x28
		::System::UInt32 msgType_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AntiAddictionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AntiAddictionNotify*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::AntiAddictionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AntiAddictionNotify*&))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Level(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AntiAddictionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AntiAddictionNotify*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::AntiAddictionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AntiAddictionNotify*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AntiAddictionNotify* CreateInstance()
		{
			return ((::Proto::AntiAddictionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Msg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_SET_MSG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MsgType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_SET_MSGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MsgType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_GET_MSGTYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Level()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_GET_LEVEL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AntiAddictionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AntiAddictionNotify*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AntiAddictionNotify* Clone()
		{
			return ((::Proto::AntiAddictionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AntiAddictionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AntiAddictionNotify*&))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Msg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_GET_MSG_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANTIADDICTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
