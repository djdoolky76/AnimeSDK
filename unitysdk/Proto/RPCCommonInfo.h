#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_RPCCOMMONINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7548F90)
#define PROTO_RPCCOMMONINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7549260)
#define PROTO_RPCCOMMONINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7548AF0)
#define PROTO_RPCCOMMONINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7549100)
#define PROTO_RPCCOMMONINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75499F0)
#define PROTO_RPCCOMMONINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x75489F0)
#define PROTO_RPCCOMMONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7549A90)
#define PROTO_RPCCOMMONINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7548FE0)
#define PROTO_RPCCOMMONINFO_GET_METHODID_OFFSET UNITYSDK_OFFSET(0x75494A0)
#define PROTO_RPCCOMMONINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7549550)
#define PROTO_RPCCOMMONINFO_GET_RECEIVERUIDS_OFFSET UNITYSDK_OFFSET(0x7549490)
#define PROTO_RPCCOMMONINFO_GET_RPCPARAMS_OFFSET UNITYSDK_OFFSET(0x7549250)
#define PROTO_RPCCOMMONINFO_GET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x75489E0)
#define PROTO_RPCCOMMONINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7549AA0)
#define PROTO_RPCCOMMONINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7548C60)
#define PROTO_RPCCOMMONINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7549190)
#define PROTO_RPCCOMMONINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7549970)
#define PROTO_RPCCOMMONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7548D90)
#define PROTO_RPCCOMMONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7549670)
#define PROTO_RPCCOMMONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7548FA0)
#define PROTO_RPCCOMMONINFO_SET_METHODID_OFFSET UNITYSDK_OFFSET(0x75489D0)
#define PROTO_RPCCOMMONINFO_SET_RPCPARAMS_OFFSET UNITYSDK_OFFSET(0x7548F10)
#define PROTO_RPCCOMMONINFO_SET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x7549480)
#define PROTO_RPCCOMMONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x75499C0)
#define PROTO_RPCCOMMONINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7548F60)
#define PROTO_RPCCOMMONINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7549590)
#define PROTO_RPCCOMMONINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7549200)
#define PROTO_RPCCOMMONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x75494B0)

namespace Proto
{
	inline static constexpr unsigned int RPCCommonInfo_TypeDefinitionIndex = 37985;

	class RPCCommonInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RPCCommonInfo_TypeDefinitionIndex)->GetStaticField(0x17FA0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_receiverUIDs_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(RPCCommonInfo_TypeDefinitionIndex)->GetStaticField(0x17FA8, 2);
		}
		::Google::Protobuf::ByteString* rPCParams_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* receiverUIDs_; // 0x28
		::System::Int32 methodID_; // 0x30
		::System::UInt32 senderUID_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RPCCommonInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCCommonInfo*))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MethodID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_SET_METHODID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SenderUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_GET_SENDERUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RPCCommonInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCCommonInfo*))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RPCCommonInfo* Clone()
		{
			return ((::Proto::RPCCommonInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_RPCParams()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_GET_RPCPARAMS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SenderUID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_SET_SENDERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReceiverUIDs()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_GET_RECEIVERUIDS_OFFSET))(this);
		}

		::System::Void set_RPCParams(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_SET_RPCPARAMS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_MethodID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_GET_METHODID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::RPCCommonInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCCommonInfo*&))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::RPCCommonInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RPCCommonInfo*&))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_TOSTRING_OFFSET))(this);
		}

		static ::Proto::RPCCommonInfo* CreateInstance()
		{
			return ((::Proto::RPCCommonInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RPCCommonInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RPCCommonInfo*))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::RPCCommonInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCCommonInfo*))((::PBYTE)hIl2Cpp + PROTO_RPCCOMMONINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
