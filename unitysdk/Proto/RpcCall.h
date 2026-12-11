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

#define PROTO_RPCCALL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x636A560)
#define PROTO_RPCCALL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x636A0C0)
#define PROTO_RPCCALL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6369B20)
#define PROTO_RPCCALL_CLONE_OFFSET UNITYSDK_OFFSET(0x6369FE0)
#define PROTO_RPCCALL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63699D0)
#define PROTO_RPCCALL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6369E60)
#define PROTO_RPCCALL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6369B10)
#define PROTO_RPCCALL_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x636A6B0)
#define PROTO_RPCCALL_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x636A6A0)
#define PROTO_RPCCALL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6369D40)
#define PROTO_RPCCALL_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x636A690)
#define PROTO_RPCCALL_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x636AEF0)
#define PROTO_RPCCALL_GET_METHODID_OFFSET UNITYSDK_OFFSET(0x6369B00)
#define PROTO_RPCCALL_GET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x636ACF0)
#define PROTO_RPCCALL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6369AA0)
#define PROTO_RPCCALL_GET_RPCID_OFFSET UNITYSDK_OFFSET(0x636ACE0)
#define PROTO_RPCCALL_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x636A4B0)
#define PROTO_RPCCALL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x636AF00)
#define PROTO_RPCCALL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x636ADA0)
#define PROTO_RPCCALL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x636AEA0)
#define PROTO_RPCCALL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x636AD00)
#define PROTO_RPCCALL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6369760)
#define PROTO_RPCCALL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x636A6C0)
#define PROTO_RPCCALL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6369D00)
#define PROTO_RPCCALL_SET_ARGS_OFFSET UNITYSDK_OFFSET(0x6369980)
#define PROTO_RPCCALL_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x6369A90)
#define PROTO_RPCCALL_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6369CF0)
#define PROTO_RPCCALL_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x6369AF0)
#define PROTO_RPCCALL_SET_METHODID_OFFSET UNITYSDK_OFFSET(0x636ACD0)
#define PROTO_RPCCALL_SET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x636B030)
#define PROTO_RPCCALL_SET_RPCID_OFFSET UNITYSDK_OFFSET(0x636AE90)
#define PROTO_RPCCALL_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6369AE0)
#define PROTO_RPCCALL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x636AD40)
#define PROTO_RPCCALL_WRITETO_OFFSET UNITYSDK_OFFSET(0x636AD70)
#define PROTO_RPCCALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x636A4C0)
#define PROTO_RPCCALL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x636A570)
#define PROTO_RPCCALL__CTOR_OFFSET UNITYSDK_OFFSET(0x636A050)

namespace Proto
{
	inline static constexpr unsigned int RpcCall_TypeDefinitionIndex = 29169;

	class RpcCall : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RpcCall_TypeDefinitionIndex)->GetStaticField(0x12EA8, 2);
		}
		::Google::Protobuf::ByteString* args_; // 0x20
		::Proto::RpcCall* origin_; // 0x28
		::System::UInt64 entityGuid_; // 0x30
		::System::UInt32 callback_; // 0x38
		::System::UInt32 fromUid_; // 0x3C
		::System::UInt32 methodId_; // 0x40
		::System::UInt32 rpcId_; // 0x44
		::System::UInt32 targetUid_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCALL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RpcCall* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RpcCall*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Callback(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_PARSER_OFFSET))();
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MethodId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_METHODID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RpcCall* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RpcCall*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RpcCall* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RpcCall*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::UInt32 get_Callback()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_CALLBACK_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_Args()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_ARGS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Args(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_SET_ARGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MethodId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_SET_METHODID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_RPCID_OFFSET))(this);
		}

		::Proto::RpcCall* get_Origin()
		{
			return ((::Proto::RpcCall*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_ORIGIN_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RpcCall*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RpcCall*&))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::RpcCall* CreateInstance()
		{
			return ((::Proto::RpcCall*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCALL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RpcCall* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RpcCall*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_SET_RPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::RpcCall*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RpcCall*&))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_GET_FROMUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RpcCall* Clone()
		{
			return ((::Proto::RpcCall*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_CLONE_OFFSET))(this);
		}

		::System::Void set_Origin(::Proto::RpcCall* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RpcCall*))((::PBYTE)hIl2Cpp + PROTO_RPCCALL_SET_ORIGIN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
