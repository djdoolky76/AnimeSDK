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

#define PROTO_REPORTXHSDOWNLOADPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB1F00)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CB2140)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CB2710)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CB1F10)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB2810)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CB24B0)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB1EF0)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB25A0)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CB1E10)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x7CB2800)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CB2320)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB1ED0)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CB2030)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB26C0)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB27A0)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB2210)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB2560)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x7CB1E50)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CB2480)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CB2450)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB1D40)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CB1EB0)
#define PROTO_REPORTXHSDOWNLOADPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB1E60)

namespace Proto
{
	inline static constexpr unsigned int ReportXhsDownloadPostReq_TypeDefinitionIndex = 38585;

	class ReportXhsDownloadPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportXhsDownloadPostReq_TypeDefinitionIndex)->GetStaticField(0x1F100, 2);
		}
		::System::UInt64 postId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ReportXhsDownloadPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsDownloadPostReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ReportXhsDownloadPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsDownloadPostReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReportXhsDownloadPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportXhsDownloadPostReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportXhsDownloadPostReq* Clone()
		{
			return ((::Proto::ReportXhsDownloadPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportXhsDownloadPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsDownloadPostReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportXhsDownloadPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportXhsDownloadPostReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ReportXhsDownloadPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsDownloadPostReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_GET_POSTID_OFFSET))(this);
		}

		static ::Proto::ReportXhsDownloadPostReq* CreateInstance()
		{
			return ((::Proto::ReportXhsDownloadPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
