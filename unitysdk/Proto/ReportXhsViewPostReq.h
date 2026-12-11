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

#define PROTO_REPORTXHSVIEWPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x755BF90)
#define PROTO_REPORTXHSVIEWPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x755BD20)
#define PROTO_REPORTXHSVIEWPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x755B4A0)
#define PROTO_REPORTXHSVIEWPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x755B760)
#define PROTO_REPORTXHSVIEWPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x755BA00)
#define PROTO_REPORTXHSVIEWPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x755BAF0)
#define PROTO_REPORTXHSVIEWPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x755BE10)
#define PROTO_REPORTXHSVIEWPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x755BBA0)
#define PROTO_REPORTXHSVIEWPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x755BAB0)
#define PROTO_REPORTXHSVIEWPOSTREQ_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x755BF50)
#define PROTO_REPORTXHSVIEWPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x755BE20)
#define PROTO_REPORTXHSVIEWPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x755BDF0)
#define PROTO_REPORTXHSVIEWPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x755B880)
#define PROTO_REPORTXHSVIEWPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x755B640)
#define PROTO_REPORTXHSVIEWPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x755BCC0)
#define PROTO_REPORTXHSVIEWPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x755B530)
#define PROTO_REPORTXHSVIEWPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x755BFA0)
#define PROTO_REPORTXHSVIEWPOSTREQ_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x755B490)
#define PROTO_REPORTXHSVIEWPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x755BF60)
#define PROTO_REPORTXHSVIEWPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x755BFE0)
#define PROTO_REPORTXHSVIEWPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x755B690)
#define PROTO_REPORTXHSVIEWPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x755B990)
#define PROTO_REPORTXHSVIEWPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x755B9E0)

namespace Proto
{
	inline static constexpr unsigned int ReportXhsViewPostReq_TypeDefinitionIndex = 38046;

	class ReportXhsViewPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportXhsViewPostReq_TypeDefinitionIndex)->GetStaticField(0x1E9B8, 2);
		}
		::System::UInt64 postId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportXhsViewPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsViewPostReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportXhsViewPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportXhsViewPostReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ReportXhsViewPostReq* Clone()
		{
			return ((::Proto::ReportXhsViewPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::ReportXhsViewPostReq* CreateInstance()
		{
			return ((::Proto::ReportXhsViewPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ReportXhsViewPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsViewPostReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportXhsViewPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsViewPostReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ReportXhsViewPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsViewPostReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReportXhsViewPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportXhsViewPostReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_GET_POSTID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
