#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ENetReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StopServerInfo; }
namespace System { class String; }

#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D0C8D0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D0D110)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D0CBF0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D0D4A0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D0D2B0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D0CE00)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D0CD80)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7D0D2A0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D0CAC0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0x7D0D490)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_MSG_OFFSET UNITYSDK_OFFSET(0x7D0C930)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D0C8E0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7D0DA60)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D0D930)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D0C940)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D0CD90)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D0CD30)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D0D7F0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D0D540)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D0CA80)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7D0D530)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_SET_DETAIL_OFFSET UNITYSDK_OFFSET(0x7D0CBE0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_SET_MSG_OFFSET UNITYSDK_OFFSET(0x7D0CA30)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7D0C920)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D0D360)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D0D390)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D0D3C0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D0D0F0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D0D000)

namespace Proto
{
	inline static constexpr unsigned int ServerDisconnectClientNotify_TypeDefinitionIndex = 38809;

	class ServerDisconnectClientNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ServerDisconnectClientNotify_TypeDefinitionIndex)->GetStaticField(0x1EFC0, 2);
		}
		::Proto::StopServerInfo* detail_; // 0x20
		::System::String* msg_; // 0x28
		::System::UInt32 data_; // 0x30
		::Proto::ENetReason reason_; // 0x34

		::System::Void _ctor(::Proto::ServerDisconnectClientNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ServerDisconnectClientNotify*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Reason(::Proto::ENetReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ENetReason))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Msg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_MSG_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ServerDisconnectClientNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ServerDisconnectClientNotify*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Detail(::Proto::StopServerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopServerInfo*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_SET_DETAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ServerDisconnectClientNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ServerDisconnectClientNotify*&))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ServerDisconnectClientNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ServerDisconnectClientNotify*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ServerDisconnectClientNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ServerDisconnectClientNotify*&))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Msg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_SET_MSG_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Data()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_DATA_OFFSET))(this);
		}

		static ::Proto::ServerDisconnectClientNotify* CreateInstance()
		{
			return ((::Proto::ServerDisconnectClientNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StopServerInfo* get_Detail()
		{
			return ((::Proto::StopServerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_DETAIL_OFFSET))(this);
		}

		::Proto::ServerDisconnectClientNotify* Clone()
		{
			return ((::Proto::ServerDisconnectClientNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Data(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ENetReason get_Reason()
		{
			return ((::Proto::ENetReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ServerDisconnectClientNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ServerDisconnectClientNotify*))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
