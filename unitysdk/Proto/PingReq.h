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
namespace Proto { class AcLog; }
namespace System { class String; }

#define PROTO_PINGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x628DEE0)
#define PROTO_PINGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x628F030)
#define PROTO_PINGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x628F460)
#define PROTO_PINGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x628EDD0)
#define PROTO_PINGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x628ED30)
#define PROTO_PINGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x628DF90)
#define PROTO_PINGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x628DE60)
#define PROTO_PINGREQ_GET_ACLOG_OFFSET UNITYSDK_OFFSET(0x628E390)
#define PROTO_PINGREQ_GET_CLIENTSENDTIME_OFFSET UNITYSDK_OFFSET(0x628EDB0)
#define PROTO_PINGREQ_GET_CLIENTTIME_OFFSET UNITYSDK_OFFSET(0x628E3A0)
#define PROTO_PINGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x628E3B0)
#define PROTO_PINGREQ_GET_GATEREQHANDLEMS_OFFSET UNITYSDK_OFFSET(0x628E380)
#define PROTO_PINGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x628DE70)
#define PROTO_PINGREQ_GET_SCDATA_OFFSET UNITYSDK_OFFSET(0x628F450)
#define PROTO_PINGREQ_GET_SECDATAPB_OFFSET UNITYSDK_OFFSET(0x628E680)
#define PROTO_PINGREQ_GET_SEQ_OFFSET UNITYSDK_OFFSET(0x628ED20)
#define PROTO_PINGREQ_GET_UETIME_OFFSET UNITYSDK_OFFSET(0x628F440)
#define PROTO_PINGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x628EF00)
#define PROTO_PINGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x628E590)
#define PROTO_PINGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x628DF40)
#define PROTO_PINGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x628DE20)
#define PROTO_PINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x628F760)
#define PROTO_PINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x628E6D0)
#define PROTO_PINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x628E690)
#define PROTO_PINGREQ_SET_CLIENTSENDTIME_OFFSET UNITYSDK_OFFSET(0x628EEF0)
#define PROTO_PINGREQ_SET_CLIENTTIME_OFFSET UNITYSDK_OFFSET(0x628DE10)
#define PROTO_PINGREQ_SET_GATEREQHANDLEMS_OFFSET UNITYSDK_OFFSET(0x628F9E0)
#define PROTO_PINGREQ_SET_SCDATA_OFFSET UNITYSDK_OFFSET(0x628DC60)
#define PROTO_PINGREQ_SET_SECDATAPB_OFFSET UNITYSDK_OFFSET(0x628DEF0)
#define PROTO_PINGREQ_SET_SEQ_OFFSET UNITYSDK_OFFSET(0x628EEE0)
#define PROTO_PINGREQ_SET_UETIME_OFFSET UNITYSDK_OFFSET(0x628EDC0)
#define PROTO_PINGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x628DCB0)
#define PROTO_PINGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x628DEB0)
#define PROTO_PINGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x628DCE0)
#define PROTO_PINGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x628EE40)
#define PROTO_PINGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x628E4D0)

namespace Proto
{
	inline static constexpr unsigned int PingReq_TypeDefinitionIndex = 26311;

	class PingReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PingReq_TypeDefinitionIndex)->GetStaticField(0x123C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AcLog*>** StaticGet__repeated_acLog_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AcLog*>**)Il2CppClass::FromTypeDefinitionIndex(PingReq_TypeDefinitionIndex)->GetStaticField(0x123D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AcLog*>* acLog_; // 0x20
		::Google::Protobuf::ByteString* secDataPb_; // 0x28
		::Google::Protobuf::ByteString* scData_; // 0x30
		::System::UInt64 gateReqHandleMs_; // 0x38
		::System::Single ueTime_; // 0x40
		::System::UInt32 clientTime_; // 0x44
		::System::UInt32 seq_; // 0x48
		::System::UInt32 clientSendTime_; // 0x4C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PINGREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PingReq*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ScData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_SET_SCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ClientTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_SET_CLIENTTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PingReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PingReq*&))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PingReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PingReq*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SecDataPb(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_SET_SECDATAPB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PingReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PingReq*&))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_GateReqHandleMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_GATEREQHANDLEMS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AcLog*>* get_AcLog()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AcLog*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_ACLOG_OFFSET))(this);
		}

		::System::UInt32 get_ClientTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_CLIENTTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PingReq*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::ByteString* get_SecDataPb()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_SECDATAPB_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Seq()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_SEQ_OFFSET))(this);
		}

		static ::Proto::PingReq* CreateInstance()
		{
			return ((::Proto::PingReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PINGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ClientSendTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_CLIENTSENDTIME_OFFSET))(this);
		}

		::System::Void set_UeTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_SET_UETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PingReq* Clone()
		{
			return ((::Proto::PingReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Seq(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_SET_SEQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientSendTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_SET_CLIENTSENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_UeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_UETIME_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_ScData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_GET_SCDATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PingReq*))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GateReqHandleMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PINGREQ_SET_GATEREQHANDLEMS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
