#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERSECMSGNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA3410)
#define PROTO_PLAYERSECMSGNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DA3460)
#define PROTO_PLAYERSECMSGNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DA31D0)
#define PROTO_PLAYERSECMSGNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DA36B0)
#define PROTO_PLAYERSECMSGNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA3B10)
#define PROTO_PLAYERSECMSGNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DA2E40)
#define PROTO_PLAYERSECMSGNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA3420)
#define PROTO_PLAYERSECMSGNOTIFY_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6DA3A70)
#define PROTO_PLAYERSECMSGNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA2F60)
#define PROTO_PLAYERSECMSGNOTIFY_GET_EVENT_OFFSET UNITYSDK_OFFSET(0x6DA3080)
#define PROTO_PLAYERSECMSGNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DA35A0)
#define PROTO_PLAYERSECMSGNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DA3A80)
#define PROTO_PLAYERSECMSGNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA3780)
#define PROTO_PLAYERSECMSGNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DA2CF0)
#define PROTO_PLAYERSECMSGNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA3AC0)
#define PROTO_PLAYERSECMSGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA3090)
#define PROTO_PLAYERSECMSGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA38B0)
#define PROTO_PLAYERSECMSGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA2F20)
#define PROTO_PLAYERSECMSGNOTIFY_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6DA3180)
#define PROTO_PLAYERSECMSGNOTIFY_SET_EVENT_OFFSET UNITYSDK_OFFSET(0x6DA3A60)
#define PROTO_PLAYERSECMSGNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DA3C00)
#define PROTO_PLAYERSECMSGNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DA3430)
#define PROTO_PLAYERSECMSGNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DA35E0)
#define PROTO_PLAYERSECMSGNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DA33A0)
#define PROTO_PLAYERSECMSGNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DA3300)

namespace Proto
{
	inline static constexpr unsigned int PlayerSecMsgNotify_TypeDefinitionIndex = 26916;

	class PlayerSecMsgNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSecMsgNotify_TypeDefinitionIndex)->GetStaticField(0x17770, 2);
		}
		::Google::Protobuf::ByteString* content_; // 0x20
		::System::UInt32 event_; // 0x28

		::System::Void _ctor(::Proto::PlayerSecMsgNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecMsgNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerSecMsgNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecMsgNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Event()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_GET_EVENT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSecMsgNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecMsgNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerSecMsgNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSecMsgNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Content(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerSecMsgNotify* Clone()
		{
			return ((::Proto::PlayerSecMsgNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Event(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_SET_EVENT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::ByteString* get_Content()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_GET_CONTENT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerSecMsgNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecMsgNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSecMsgNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSecMsgNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PlayerSecMsgNotify* CreateInstance()
		{
			return ((::Proto::PlayerSecMsgNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSECMSGNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
