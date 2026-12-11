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

#define PROTO_UPLOADIMAGEHASHREPORTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3DE40)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A3E110)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A3DAA0)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A3DFE0)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A3D830)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A3DD30)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A3DE50)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_GET_CONTENTMD5HEX_OFFSET UNITYSDK_OFFSET(0x6A3E210)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A3D930)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A3D680)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A3DDE0)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A3DB30)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A3DE60)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A3D8E0)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A3E160)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3D6C0)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A3DFA0)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_SET_CONTENTMD5HEX_OFFSET UNITYSDK_OFFSET(0x6A3DA50)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A3DF70)
#define PROTO_UPLOADIMAGEHASHREPORTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A3DE10)
#define PROTO_UPLOADIMAGEHASHREPORTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A3DC60)
#define PROTO_UPLOADIMAGEHASHREPORTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A3D810)
#define PROTO_UPLOADIMAGEHASHREPORTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A3D7C0)

namespace Proto
{
	inline static constexpr unsigned int UploadImageHashReportReq_TypeDefinitionIndex = 32952;

	class UploadImageHashReportReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadImageHashReportReq_TypeDefinitionIndex)->GetStaticField(0x18FB8, 2);
		}
		::System::String* contentMd5Hex_; // 0x20

		::System::Void _ctor(::Proto::UploadImageHashReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UploadImageHashReportReq* CreateInstance()
		{
			return ((::Proto::UploadImageHashReportReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ContentMd5Hex(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_SET_CONTENTMD5HEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::UploadImageHashReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UploadImageHashReportReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadImageHashReportReq*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::UploadImageHashReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UploadImageHashReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadImageHashReportReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UploadImageHashReportReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportReq*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::UploadImageHashReportReq* Clone()
		{
			return ((::Proto::UploadImageHashReportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_ContentMd5Hex()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTREQ_GET_CONTENTMD5HEX_OFFSET))(this);
		}
	};
}
