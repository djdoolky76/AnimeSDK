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

#define PROTO_REPORTXHSVIEWPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6591EB0)
#define PROTO_REPORTXHSVIEWPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6591EC0)
#define PROTO_REPORTXHSVIEWPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6591FB0)
#define PROTO_REPORTXHSVIEWPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6591CE0)
#define PROTO_REPORTXHSVIEWPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6591BC0)
#define PROTO_REPORTXHSVIEWPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6591AE0)
#define PROTO_REPORTXHSVIEWPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65923E0)
#define PROTO_REPORTXHSVIEWPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65918C0)
#define PROTO_REPORTXHSVIEWPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6591E40)
#define PROTO_REPORTXHSVIEWPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6591B80)
#define PROTO_REPORTXHSVIEWPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6592300)
#define PROTO_REPORTXHSVIEWPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65921D0)
#define PROTO_REPORTXHSVIEWPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65919E0)
#define PROTO_REPORTXHSVIEWPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6591C70)
#define PROTO_REPORTXHSVIEWPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6591F40)
#define PROTO_REPORTXHSVIEWPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6592040)
#define PROTO_REPORTXHSVIEWPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6592190)
#define PROTO_REPORTXHSVIEWPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6591FA0)
#define PROTO_REPORTXHSVIEWPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6591B90)
#define PROTO_REPORTXHSVIEWPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6591E80)
#define PROTO_REPORTXHSVIEWPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6592310)
#define PROTO_REPORTXHSVIEWPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6591E00)
#define PROTO_REPORTXHSVIEWPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6591CC0)

namespace Proto
{
	inline static constexpr unsigned int ReportXhsViewPostRsp_TypeDefinitionIndex = 30373;

	class ReportXhsViewPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportXhsViewPostRsp_TypeDefinitionIndex)->GetStaticField(0x15600, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportXhsViewPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsViewPostRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ReportXhsViewPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsViewPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ReportXhsViewPostRsp* CreateInstance()
		{
			return ((::Proto::ReportXhsViewPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ReportXhsViewPostRsp* Clone()
		{
			return ((::Proto::ReportXhsViewPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ReportXhsViewPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsViewPostRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportXhsViewPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportXhsViewPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ReportXhsViewPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportXhsViewPostRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReportXhsViewPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportXhsViewPostRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTXHSVIEWPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
