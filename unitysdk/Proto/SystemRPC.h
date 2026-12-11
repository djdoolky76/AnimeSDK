#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RPCCommonInfo; }
namespace System { class String; }

#define PROTO_SYSTEMRPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6867010)
#define PROTO_SYSTEMRPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6867220)
#define PROTO_SYSTEMRPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x68670F0)
#define PROTO_SYSTEMRPC_CLONE_OFFSET UNITYSDK_OFFSET(0x6867600)
#define PROTO_SYSTEMRPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6866DD0)
#define PROTO_SYSTEMRPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68673C0)
#define PROTO_SYSTEMRPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6866ED0)
#define PROTO_SYSTEMRPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6867260)
#define PROTO_SYSTEMRPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6866B80)
#define PROTO_SYSTEMRPC_GET_RPCINFO_OFFSET UNITYSDK_OFFSET(0x6866CF0)
#define PROTO_SYSTEMRPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6867690)
#define PROTO_SYSTEMRPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6866BC0)
#define PROTO_SYSTEMRPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6867590)
#define PROTO_SYSTEMRPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6866E80)
#define PROTO_SYSTEMRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6866EE0)
#define PROTO_SYSTEMRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6866D00)
#define PROTO_SYSTEMRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6867380)
#define PROTO_SYSTEMRPC_SET_RPCINFO_OFFSET UNITYSDK_OFFSET(0x6866B70)
#define PROTO_SYSTEMRPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6866FB0)
#define PROTO_SYSTEMRPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x6866FE0)
#define PROTO_SYSTEMRPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x6867770)
#define PROTO_SYSTEMRPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6867020)
#define PROTO_SYSTEMRPC__CTOR_OFFSET UNITYSDK_OFFSET(0x6866B50)

namespace Proto
{
	inline static constexpr unsigned int SystemRPC_TypeDefinitionIndex = 31798;

	class SystemRPC : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SystemRPC_TypeDefinitionIndex)->GetStaticField(0x17888, 2);
		}
		::Proto::RPCCommonInfo* rpcInfo_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SystemRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemRPC*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC__CCTOR_OFFSET))();
		}

		::System::Void set_RpcInfo(::Proto::RPCCommonInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCCommonInfo*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_SET_RPCINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RPCCommonInfo* get_RpcInfo()
		{
			return ((::Proto::RPCCommonInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_GET_RPCINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SystemRPC* CreateInstance()
		{
			return ((::Proto::SystemRPC*(*)())((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SystemRPC* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SystemRPC*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SystemRPC*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SystemRPC*&))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SystemRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemRPC*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SystemRPC*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemRPC*&))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SystemRPC* Clone()
		{
			return ((::Proto::SystemRPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SystemRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemRPC*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMRPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
