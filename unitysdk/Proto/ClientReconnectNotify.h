#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ClientReconnectReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CLIENTRECONNECTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8CDA0)
#define PROTO_CLIENTRECONNECTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E8CDE0)
#define PROTO_CLIENTRECONNECTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E8CCE0)
#define PROTO_CLIENTRECONNECTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E8D0A0)
#define PROTO_CLIENTRECONNECTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E8C780)
#define PROTO_CLIENTRECONNECTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E8C9E0)
#define PROTO_CLIENTRECONNECTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E8CDC0)
#define PROTO_CLIENTRECONNECTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E8CBC0)
#define PROTO_CLIENTRECONNECTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E8CFA0)
#define PROTO_CLIENTRECONNECTNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7E8CDB0)
#define PROTO_CLIENTRECONNECTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E8CE70)
#define PROTO_CLIENTRECONNECTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E8C710)
#define PROTO_CLIENTRECONNECTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E8C8E0)
#define PROTO_CLIENTRECONNECTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E8C830)
#define PROTO_CLIENTRECONNECTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E8C880)
#define PROTO_CLIENTRECONNECTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8CFE0)
#define PROTO_CLIENTRECONNECTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E8CB80)
#define PROTO_CLIENTRECONNECTNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7E8CDD0)
#define PROTO_CLIENTRECONNECTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E8CB50)
#define PROTO_CLIENTRECONNECTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E8CD70)
#define PROTO_CLIENTRECONNECTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E8CA80)
#define PROTO_CLIENTRECONNECTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E8C760)
#define PROTO_CLIENTRECONNECTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8C720)

namespace Proto
{
	inline static constexpr unsigned int ClientReconnectNotify_TypeDefinitionIndex = 27534;

	class ClientReconnectNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientReconnectNotify_TypeDefinitionIndex)->GetStaticField(0x174A0, 2);
		}
		::Proto::ClientReconnectReason reason_; // 0x20

		::System::Void _ctor(::Proto::ClientReconnectNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientReconnectNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ClientReconnectNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientReconnectNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ClientReconnectNotify* CreateInstance()
		{
			return ((::Proto::ClientReconnectNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ClientReconnectNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientReconnectNotify*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ClientReconnectReason get_Reason()
		{
			return ((::Proto::ClientReconnectReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ClientReconnectNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientReconnectNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Reason(::Proto::ClientReconnectReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientReconnectReason))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientReconnectNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientReconnectNotify*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ClientReconnectNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientReconnectNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ClientReconnectNotify* Clone()
		{
			return ((::Proto::ClientReconnectNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTRECONNECTNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
