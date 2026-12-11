#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NewCarDeliveryReportReq; }
namespace System { class String; }

#define PROTO_NEWCARDELIVERYREPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81489E0)
#define PROTO_NEWCARDELIVERYREPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8149360)
#define PROTO_NEWCARDELIVERYREPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8149220)
#define PROTO_NEWCARDELIVERYREPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8148A70)
#define PROTO_NEWCARDELIVERYREPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8148FB0)
#define PROTO_NEWCARDELIVERYREPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81490B0)
#define PROTO_NEWCARDELIVERYREPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8149430)
#define PROTO_NEWCARDELIVERYREPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8148CE0)
#define PROTO_NEWCARDELIVERYREPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81488F0)
#define PROTO_NEWCARDELIVERYREPORTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x81489D0)
#define PROTO_NEWCARDELIVERYREPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8148800)
#define PROTO_NEWCARDELIVERYREPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8148B70)
#define PROTO_NEWCARDELIVERYREPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8148930)
#define PROTO_NEWCARDELIVERYREPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8148B00)
#define PROTO_NEWCARDELIVERYREPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8149060)
#define PROTO_NEWCARDELIVERYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8149440)
#define PROTO_NEWCARDELIVERYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8148E00)
#define PROTO_NEWCARDELIVERYREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8148CA0)
#define PROTO_NEWCARDELIVERYREPORTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x81488E0)
#define PROTO_NEWCARDELIVERYREPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81489F0)
#define PROTO_NEWCARDELIVERYREPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81487D0)
#define PROTO_NEWCARDELIVERYREPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8148F80)
#define PROTO_NEWCARDELIVERYREPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8148810)
#define PROTO_NEWCARDELIVERYREPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8148A50)
#define PROTO_NEWCARDELIVERYREPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8148A00)

namespace Proto
{
	inline static constexpr unsigned int NewCarDeliveryReportRsp_TypeDefinitionIndex = 27845;

	class NewCarDeliveryReportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewCarDeliveryReportRsp_TypeDefinitionIndex)->GetStaticField(0x18840, 2);
		}
		::Proto::NewCarDeliveryReportReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NewCarDeliveryReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportRsp*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::NewCarDeliveryReportReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportReq*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NewCarDeliveryReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportRsp*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NewCarDeliveryReportReq* get_Req()
		{
			return ((::Proto::NewCarDeliveryReportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NewCarDeliveryReportRsp* Clone()
		{
			return ((::Proto::NewCarDeliveryReportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NewCarDeliveryReportRsp* CreateInstance()
		{
			return ((::Proto::NewCarDeliveryReportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NewCarDeliveryReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportRsp*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NewCarDeliveryReportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewCarDeliveryReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NewCarDeliveryReportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NewCarDeliveryReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewCarDeliveryReportRsp*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
