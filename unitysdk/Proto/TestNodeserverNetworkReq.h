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

#define PROTO_TESTNODESERVERNETWORKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x634C610)
#define PROTO_TESTNODESERVERNETWORKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x634D0B0)
#define PROTO_TESTNODESERVERNETWORKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x634BE90)
#define PROTO_TESTNODESERVERNETWORKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x634C800)
#define PROTO_TESTNODESERVERNETWORKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x634CF20)
#define PROTO_TESTNODESERVERNETWORKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x634C6F0)
#define PROTO_TESTNODESERVERNETWORKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x634D090)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_CLIENTSENDUS_OFFSET UNITYSDK_OFFSET(0x634D490)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x634C360)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_GATEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x634C8E0)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_ISGATEDIRECTRETURN_OFFSET UNITYSDK_OFFSET(0x634C5C0)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x634C620)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_PAYLOADAMPLIFYFACTOR_OFFSET UNITYSDK_OFFSET(0x634CF10)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_PAYLOADSIZE_OFFSET UNITYSDK_OFFSET(0x634D510)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x634C660)
#define PROTO_TESTNODESERVERNETWORKREQ_GET_SEQ_OFFSET UNITYSDK_OFFSET(0x634C5D0)
#define PROTO_TESTNODESERVERNETWORKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x634D4A0)
#define PROTO_TESTNODESERVERNETWORKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x634C060)
#define PROTO_TESTNODESERVERNETWORKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x634C680)
#define PROTO_TESTNODESERVERNETWORKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x634D010)
#define PROTO_TESTNODESERVERNETWORKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x634C190)
#define PROTO_TESTNODESERVERNETWORKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x634C9C0)
#define PROTO_TESTNODESERVERNETWORKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x634C890)
#define PROTO_TESTNODESERVERNETWORKREQ_SET_CLIENTSENDUS_OFFSET UNITYSDK_OFFSET(0x634C670)
#define PROTO_TESTNODESERVERNETWORKREQ_SET_GATEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x634C050)
#define PROTO_TESTNODESERVERNETWORKREQ_SET_ISGATEDIRECTRETURN_OFFSET UNITYSDK_OFFSET(0x634C480)
#define PROTO_TESTNODESERVERNETWORKREQ_SET_PAYLOADAMPLIFYFACTOR_OFFSET UNITYSDK_OFFSET(0x634C040)
#define PROTO_TESTNODESERVERNETWORKREQ_SET_PAYLOADSIZE_OFFSET UNITYSDK_OFFSET(0x634D0A0)
#define PROTO_TESTNODESERVERNETWORKREQ_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x634C310)
#define PROTO_TESTNODESERVERNETWORKREQ_SET_SEQ_OFFSET UNITYSDK_OFFSET(0x634C8D0)
#define PROTO_TESTNODESERVERNETWORKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x634D060)
#define PROTO_TESTNODESERVERNETWORKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x634C5E0)
#define PROTO_TESTNODESERVERNETWORKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x634C8F0)
#define PROTO_TESTNODESERVERNETWORKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x634C500)
#define PROTO_TESTNODESERVERNETWORKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x634C490)

namespace Proto
{
	inline static constexpr unsigned int TestNodeserverNetworkReq_TypeDefinitionIndex = 29098;

	class TestNodeserverNetworkReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TestNodeserverNetworkReq_TypeDefinitionIndex)->GetStaticField(0x129D8, 2);
		}
		::Google::Protobuf::ByteString* payload_; // 0x20
		::System::Boolean isGateDirectReturn_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 seq_; // 0x2C
		::System::UInt32 payloadAmplifyFactor_; // 0x30
		::System::UInt32 payloadSize_; // 0x34
		::System::UInt64 gateReqHandleUs_; // 0x38
		::System::UInt64 clientSendUs_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TestNodeserverNetworkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestNodeserverNetworkReq*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PayloadAmplifyFactor(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_SET_PAYLOADAMPLIFYFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GateReqHandleUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_SET_GATEREQHANDLEUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsGateDirectReturn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_SET_ISGATEDIRECTRETURN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsGateDirectReturn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_ISGATEDIRECTRETURN_OFFSET))(this);
		}

		::System::UInt32 get_Seq()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_SEQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::ByteString* get_Payload()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_PAYLOAD_OFFSET))(this);
		}

		::System::Void set_ClientSendUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_SET_CLIENTSENDUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TestNodeserverNetworkReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestNodeserverNetworkReq*&))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TestNodeserverNetworkReq* Clone()
		{
			return ((::Proto::TestNodeserverNetworkReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Seq(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_SET_SEQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GateReqHandleUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_GATEREQHANDLEUS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PayloadAmplifyFactor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_PAYLOADAMPLIFYFACTOR_OFFSET))(this);
		}

		static ::Proto::TestNodeserverNetworkReq* CreateInstance()
		{
			return ((::Proto::TestNodeserverNetworkReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TestNodeserverNetworkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestNodeserverNetworkReq*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TestNodeserverNetworkReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TestNodeserverNetworkReq*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PayloadSize(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_SET_PAYLOADSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Payload(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_SET_PAYLOAD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TestNodeserverNetworkReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TestNodeserverNetworkReq*&))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_ClientSendUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_CLIENTSENDUS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TestNodeserverNetworkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestNodeserverNetworkReq*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PayloadSize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ_GET_PAYLOADSIZE_OFFSET))(this);
		}
	};
}
