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

#define PROTO_NEWCARDELIVERYREPORTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7196050)
#define PROTO_NEWCARDELIVERYREPORTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7196260)
#define PROTO_NEWCARDELIVERYREPORTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7195D10)
#define PROTO_NEWCARDELIVERYREPORTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7196610)
#define PROTO_NEWCARDELIVERYREPORTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7196560)
#define PROTO_NEWCARDELIVERYREPORTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7196060)
#define PROTO_NEWCARDELIVERYREPORTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7195DA0)
#define PROTO_NEWCARDELIVERYREPORTREQ_GET_CARID_OFFSET UNITYSDK_OFFSET(0x71962E0)
#define PROTO_NEWCARDELIVERYREPORTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7195DF0)
#define PROTO_NEWCARDELIVERYREPORTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7196760)
#define PROTO_NEWCARDELIVERYREPORTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7196550)
#define PROTO_NEWCARDELIVERYREPORTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7196300)
#define PROTO_NEWCARDELIVERYREPORTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7196160)
#define PROTO_NEWCARDELIVERYREPORTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7196500)
#define PROTO_NEWCARDELIVERYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71967A0)
#define PROTO_NEWCARDELIVERYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7195F10)
#define PROTO_NEWCARDELIVERYREPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7195DB0)
#define PROTO_NEWCARDELIVERYREPORTREQ_SET_CARID_OFFSET UNITYSDK_OFFSET(0x71962F0)
#define PROTO_NEWCARDELIVERYREPORTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7196730)
#define PROTO_NEWCARDELIVERYREPORTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7196020)
#define PROTO_NEWCARDELIVERYREPORTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7196430)
#define PROTO_NEWCARDELIVERYREPORTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7196140)
#define PROTO_NEWCARDELIVERYREPORTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7196100)

namespace Proto
{
	inline static constexpr unsigned int NewCarDeliveryReportReq_TypeDefinitionIndex = 36274;

	class NewCarDeliveryReportReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewCarDeliveryReportReq_TypeDefinitionIndex)->GetStaticField(0x18838, 2);
		}
		::System::UInt32 carId_; // 0x20

		::System::Void _ctor(::Proto::NewCarDeliveryReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportReq*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::NewCarDeliveryReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewCarDeliveryReportReq*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NewCarDeliveryReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportReq*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NewCarDeliveryReportReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportReq*&))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_CarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_GET_CARID_OFFSET))(this);
		}

		::System::Void set_CarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_SET_CARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NewCarDeliveryReportReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewCarDeliveryReportReq*&))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NewCarDeliveryReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportReq*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NewCarDeliveryReportReq* CreateInstance()
		{
			return ((::Proto::NewCarDeliveryReportReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NewCarDeliveryReportReq* Clone()
		{
			return ((::Proto::NewCarDeliveryReportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
