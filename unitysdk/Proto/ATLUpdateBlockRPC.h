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

#define PROTO_ATLUPDATEBLOCKRPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67E4100)
#define PROTO_ATLUPDATEBLOCKRPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67E4B00)
#define PROTO_ATLUPDATEBLOCKRPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x67E41E0)
#define PROTO_ATLUPDATEBLOCKRPC_CLONE_OFFSET UNITYSDK_OFFSET(0x67E4650)
#define PROTO_ATLUPDATEBLOCKRPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E4C50)
#define PROTO_ATLUPDATEBLOCKRPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67E4500)
#define PROTO_ATLUPDATEBLOCKRPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E4AD0)
#define PROTO_ATLUPDATEBLOCKRPC_GET_ATLGUID_OFFSET UNITYSDK_OFFSET(0x67E4AB0)
#define PROTO_ATLUPDATEBLOCKRPC_GET_BLOCKIDX_OFFSET UNITYSDK_OFFSET(0x67E4AC0)
#define PROTO_ATLUPDATEBLOCKRPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E4280)
#define PROTO_ATLUPDATEBLOCKRPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67E49F0)
#define PROTO_ATLUPDATEBLOCKRPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67E4AE0)
#define PROTO_ATLUPDATEBLOCKRPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E4890)
#define PROTO_ATLUPDATEBLOCKRPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67E43F0)
#define PROTO_ATLUPDATEBLOCKRPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E45B0)
#define PROTO_ATLUPDATEBLOCKRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E4A30)
#define PROTO_ATLUPDATEBLOCKRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67E46E0)
#define PROTO_ATLUPDATEBLOCKRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E4600)
#define PROTO_ATLUPDATEBLOCKRPC_SET_ATLGUID_OFFSET UNITYSDK_OFFSET(0x67E4D00)
#define PROTO_ATLUPDATEBLOCKRPC_SET_BLOCKIDX_OFFSET UNITYSDK_OFFSET(0x67E4640)
#define PROTO_ATLUPDATEBLOCKRPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67E49C0)
#define PROTO_ATLUPDATEBLOCKRPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x67E40D0)
#define PROTO_ATLUPDATEBLOCKRPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x67E4110)
#define PROTO_ATLUPDATEBLOCKRPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67E43A0)
#define PROTO_ATLUPDATEBLOCKRPC__CTOR_OFFSET UNITYSDK_OFFSET(0x67E40B0)

namespace Proto
{
	inline static constexpr unsigned int ATLUpdateBlockRPC_TypeDefinitionIndex = 26605;

	class ATLUpdateBlockRPC : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ATLUpdateBlockRPC_TypeDefinitionIndex)->GetStaticField(0x172C0, 2);
		}
		::System::UInt64 aTLGuid_; // 0x20
		::System::UInt32 blockIdx_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ATLUpdateBlockRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateBlockRPC*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ATLUpdateBlockRPC*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateBlockRPC*&))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ATLUpdateBlockRPC*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ATLUpdateBlockRPC*&))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_BlockIdx(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_SET_BLOCKIDX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ATLUpdateBlockRPC* Clone()
		{
			return ((::Proto::ATLUpdateBlockRPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ATLUpdateBlockRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateBlockRPC*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ATLGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_GET_ATLGUID_OFFSET))(this);
		}

		::System::UInt32 get_BlockIdx()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_GET_BLOCKIDX_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ATLUpdateBlockRPC* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ATLUpdateBlockRPC*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ATLUpdateBlockRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateBlockRPC*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ATLUpdateBlockRPC* CreateInstance()
		{
			return ((::Proto::ATLUpdateBlockRPC*(*)())((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ATLGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATEBLOCKRPC_SET_ATLGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
