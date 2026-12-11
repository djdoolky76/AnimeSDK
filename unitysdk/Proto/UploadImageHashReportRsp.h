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

#define PROTO_UPLOADIMAGEHASHREPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D9ADF0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D9B3D0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D9B030)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D9B4A0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D9ABF0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D9AF80)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D9ADB0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D9B110)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_GET_LASTREPORTTIME_OFFSET UNITYSDK_OFFSET(0x6D9B640)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D9B390)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D9ABE0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D9B650)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D9B480)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D9B530)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D9ACA0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D9AD10)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D9AE00)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D9B0D0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_SET_LASTREPORTTIME_OFFSET UNITYSDK_OFFSET(0x6D9B470)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D9B260)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D9B230)
#define PROTO_UPLOADIMAGEHASHREPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D9ADC0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D9B2C0)
#define PROTO_UPLOADIMAGEHASHREPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D9B270)
#define PROTO_UPLOADIMAGEHASHREPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D9ACF0)

namespace Proto
{
	inline static constexpr unsigned int UploadImageHashReportRsp_TypeDefinitionIndex = 26889;

	class UploadImageHashReportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadImageHashReportRsp_TypeDefinitionIndex)->GetStaticField(0x1B0A8, 2);
		}
		::System::Int64 lastReportTime_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UploadImageHashReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::UploadImageHashReportRsp* CreateInstance()
		{
			return ((::Proto::UploadImageHashReportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::UploadImageHashReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadImageHashReportRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::UploadImageHashReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UploadImageHashReportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadImageHashReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_LastReportTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_SET_LASTREPORTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::UploadImageHashReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UploadImageHashReportRsp* Clone()
		{
			return ((::Proto::UploadImageHashReportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_CLONE_OFFSET))(this);
		}

		::System::Int64 get_LastReportTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_GET_LASTREPORTTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::UploadImageHashReportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHREPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
