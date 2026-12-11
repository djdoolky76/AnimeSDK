#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HatMerchantLotteryReportReq_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_HATMERCHANTLOTTERYREPORTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62106C0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62105B0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6210B80)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6210AF0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6210650)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62109F0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6210130)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6210480)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x620FEB0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x62109D0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x6210010)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_ISLASTDRAWSHOWN_OFFSET UNITYSDK_OFFSET(0x6210390)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_ISNEWLEVELSHOWN_OFFSET UNITYSDK_OFFSET(0x62102A0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x620FFD0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6210B90)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62106D0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6210020)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6210AA0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6210490)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6210820)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6210CC0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x62109E0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_SET_ISLASTDRAWSHOWN_OFFSET UNITYSDK_OFFSET(0x6210450)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_SET_ISNEWLEVELSHOWN_OFFSET UNITYSDK_OFFSET(0x6210360)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6210580)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62109A0)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6210750)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6210280)
#define PROTO_HATMERCHANTLOTTERYREPORTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62101E0)

namespace Proto
{
	inline static constexpr unsigned int HatMerchantLotteryReportReq_TypeDefinitionIndex = 26066;

	class HatMerchantLotteryReportReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HatMerchantLotteryReportReq_TypeDefinitionIndex)->GetStaticField(0x11598, 2);
		}
		::System::Object* detail_; // 0x20
		::System::UInt32 id_; // 0x28
		::Proto::HatMerchantLotteryReportReq_DetailOneofCase detailCase_; // 0x2C

		::System::Void _ctor(::Proto::HatMerchantLotteryReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportReq*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_ID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HatMerchantLotteryReportReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportReq*&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsNewLevelShown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_SET_ISNEWLEVELSHOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HatMerchantLotteryReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HatMerchantLotteryReportReq*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsLastDrawShown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_ISLASTDRAWSHOWN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsNewLevelShown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_ISNEWLEVELSHOWN_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::HatMerchantLotteryReportReq* Clone()
		{
			return ((::Proto::HatMerchantLotteryReportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::HatMerchantLotteryReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportReq*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HatMerchantLotteryReportReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::HatMerchantLotteryReportReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::HatMerchantLotteryReportReq* CreateInstance()
		{
			return ((::Proto::HatMerchantLotteryReportReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::HatMerchantLotteryReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportReq*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::HatMerchantLotteryReportReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HatMerchantLotteryReportReq*&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_IsLastDrawShown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_SET_ISLASTDRAWSHOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERYREPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
