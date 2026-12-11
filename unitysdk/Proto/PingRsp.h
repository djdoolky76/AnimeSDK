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

#define PROTO_PINGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E1BD20)
#define PROTO_PINGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E1B840)
#define PROTO_PINGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E1C540)
#define PROTO_PINGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E1BD30)
#define PROTO_PINGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E1C690)
#define PROTO_PINGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E1C470)
#define PROTO_PINGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E1CB60)
#define PROTO_PINGRSP_GET_CLIENTSENDTIME_OFFSET UNITYSDK_OFFSET(0x7E1C800)
#define PROTO_PINGRSP_GET_CLIENTTIME_OFFSET UNITYSDK_OFFSET(0x7E1C610)
#define PROTO_PINGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E1C820)
#define PROTO_PINGRSP_GET_GATEREQHANDLEMS_OFFSET UNITYSDK_OFFSET(0x7E1CA60)
#define PROTO_PINGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E1C7C0)
#define PROTO_PINGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E1C810)
#define PROTO_PINGRSP_GET_SEQ_OFFSET UNITYSDK_OFFSET(0x7E1C460)
#define PROTO_PINGRSP_GET_SERVERCOSTMS_OFFSET UNITYSDK_OFFSET(0x7E1BF70)
#define PROTO_PINGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E1C620)
#define PROTO_PINGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E1BBC0)
#define PROTO_PINGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E1BDE0)
#define PROTO_PINGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E1C740)
#define PROTO_PINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E1CA80)
#define PROTO_PINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E1BF80)
#define PROTO_PINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E1C940)
#define PROTO_PINGRSP_SET_CLIENTSENDTIME_OFFSET UNITYSDK_OFFSET(0x7E1C680)
#define PROTO_PINGRSP_SET_CLIENTTIME_OFFSET UNITYSDK_OFFSET(0x7E1C600)
#define PROTO_PINGRSP_SET_GATEREQHANDLEMS_OFFSET UNITYSDK_OFFSET(0x7E1BBB0)
#define PROTO_PINGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E1C670)
#define PROTO_PINGRSP_SET_SEQ_OFFSET UNITYSDK_OFFSET(0x7E1CA70)
#define PROTO_PINGRSP_SET_SERVERCOSTMS_OFFSET UNITYSDK_OFFSET(0x7E1C980)
#define PROTO_PINGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E1C790)
#define PROTO_PINGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E1BCF0)
#define PROTO_PINGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E1C990)
#define PROTO_PINGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E1BF10)
#define PROTO_PINGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E1C5E0)

namespace Proto
{
	inline static constexpr unsigned int PingRsp_TypeDefinitionIndex = 39432;

	class PingRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PingRsp_TypeDefinitionIndex)->GetStaticField(0x17730, 2);
		}
		::System::UInt32 clientSendTime_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt32 serverCostMs_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 gateReqHandleMs_; // 0x30
		::System::UInt32 clientTime_; // 0x38
		::System::UInt32 seq_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PingRsp*))((::PBYTE)hIl2Cpp + PROTO_PINGRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PINGRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_GateReqHandleMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_SET_GATEREQHANDLEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PingRsp* Clone()
		{
			return ((::Proto::PingRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ServerCostMs()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_GET_SERVERCOSTMS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Seq()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_GET_SEQ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PingRsp*))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ClientTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_SET_CLIENTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ClientTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_GET_CLIENTTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PingRsp*))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PingRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PingRsp*&))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientSendTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_SET_CLIENTSENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PingRsp* CreateInstance()
		{
			return ((::Proto::PingRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PINGRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PingRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PingRsp*&))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PINGRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ClientSendTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_GET_CLIENTSENDTIME_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PINGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ServerCostMs(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_SET_SERVERCOSTMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GateReqHandleMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_GET_GATEREQHANDLEMS_OFFSET))(this);
		}

		::System::Void set_Seq(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_SET_SEQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PingRsp*))((::PBYTE)hIl2Cpp + PROTO_PINGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
