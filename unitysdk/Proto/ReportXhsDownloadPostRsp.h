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

#define PROTO_REPORTXHSDOWNLOADPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A9C950)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A9CCC0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A9CFD0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A9C760)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A9C980)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A9CC10)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A9D060)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A9CAE0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_DOWNLOADCOUNT_OFFSET UNITYSDK_OFFSET(0x6A9CAD0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A9CEC0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x6A9D1A0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A9CEB0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A9D480)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A9D070)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A9C7F0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A9CA30)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A9CF30)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A9D1F0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A9D1B0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_SET_DOWNLOADCOUNT_OFFSET UNITYSDK_OFFSET(0x6A9CC00)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x6A9CA90)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A9CA80)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A9CAA0)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A9CF00)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A9C690)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A9C900)
#define PROTO_REPORTXHSDOWNLOADPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A9C960)

namespace Proto
{
	inline static constexpr unsigned int ReportXhsDownloadPostRsp_TypeDefinitionIndex = 33193;

	class ReportXhsDownloadPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportXhsDownloadPostRsp_TypeDefinitionIndex)->GetStaticField(0x194C8, 2);
		}
		::System::UInt64 postId_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 downloadCount_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportXhsDownloadPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsDownloadPostRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ReportXhsDownloadPostRsp* Clone()
		{
			return ((::Proto::ReportXhsDownloadPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ReportXhsDownloadPostRsp* CreateInstance()
		{
			return ((::Proto::ReportXhsDownloadPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_DownloadCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_DOWNLOADCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_DownloadCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_SET_DOWNLOADCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ReportXhsDownloadPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsDownloadPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ReportXhsDownloadPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportXhsDownloadPostRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_GET_POSTID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportXhsDownloadPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsDownloadPostRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportXhsDownloadPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportXhsDownloadPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::ReportXhsDownloadPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsDownloadPostRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSDOWNLOADPOSTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
