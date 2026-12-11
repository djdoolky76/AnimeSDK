#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HatMerchantLotteryReportReq; }
namespace System { class String; }

#define PROTO_HATMERCHANTLOTTERYREPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72D4BE0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72D44E0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x72D4850)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72D4320)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D4120)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72D4A20)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x72D4E20)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D4730)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72D49E0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x72D4BF0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72D4990)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72D4E30)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D4D10)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72D43B0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D41D0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D4240)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72D45B0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D49A0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x72D44D0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72D4C00)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72D4CE0)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x72D4F60)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D4C10)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72D4420)
#define PROTO_HATMERCHANTLOTTERYREPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x72D4220)

namespace Proto
{
	inline static constexpr unsigned int HatMerchantLotteryReportRsp_TypeDefinitionIndex = 36966;

	class HatMerchantLotteryReportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HatMerchantLotteryReportRsp_TypeDefinitionIndex)->GetStaticField(0x1BB98, 2);
		}
		::Proto::HatMerchantLotteryReportReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HatMerchantLotteryReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportRsp*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP__CCTOR_OFFSET))();
		}

		static ::Proto::HatMerchantLotteryReportRsp* CreateInstance()
		{
			return ((::Proto::HatMerchantLotteryReportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::HatMerchantLotteryReportRsp* Clone()
		{
			return ((::Proto::HatMerchantLotteryReportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HatMerchantLotteryReportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HatMerchantLotteryReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::HatMerchantLotteryReportReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportReq*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::HatMerchantLotteryReportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HatMerchantLotteryReportReq* get_Req()
		{
			return ((::Proto::HatMerchantLotteryReportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HatMerchantLotteryReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportRsp*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::HatMerchantLotteryReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HatMerchantLotteryReportRsp*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::HatMerchantLotteryReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportRsp*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
