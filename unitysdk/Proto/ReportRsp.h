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

#define PROTO_REPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73B52B0)
#define PROTO_REPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73B52C0)
#define PROTO_REPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73B5220)
#define PROTO_REPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73B4D10)
#define PROTO_REPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B4BF0)
#define PROTO_REPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73B5680)
#define PROTO_REPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73B5510)
#define PROTO_REPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B4FB0)
#define PROTO_REPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73B54D0)
#define PROTO_REPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73B53B0)
#define PROTO_REPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73B5520)
#define PROTO_REPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B53C0)
#define PROTO_REPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73B4E30)
#define PROTO_REPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B4CA0)
#define PROTO_REPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B5340)
#define PROTO_REPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73B50D0)
#define PROTO_REPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B4F70)
#define PROTO_REPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73B53A0)
#define PROTO_REPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73B5650)
#define PROTO_REPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73B53D0)
#define PROTO_REPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73B5400)
#define PROTO_REPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73B4CF0)
#define PROTO_REPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73B4F30)

namespace Proto
{
	inline static constexpr unsigned int ReportRsp_TypeDefinitionIndex = 37170;

	class ReportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportRsp_TypeDefinitionIndex)->GetStaticField(0x1DF80, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::ReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::ReportRsp* CreateInstance()
		{
			return ((::Proto::ReportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ReportRsp* Clone()
		{
			return ((::Proto::ReportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
