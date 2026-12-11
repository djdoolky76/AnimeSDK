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

#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C43EB0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C44360)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C43DB0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C444F0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C44160)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C44280)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C43EC0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C43F10)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C43E70)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C44860)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C444B0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C44030)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C44610)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C44210)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C44870)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C44710)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C43ED0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C448D0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C43E40)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C444C0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C443E0)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C44260)
#define PROTO_REPORTFURNITUREINTERACTACTIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C44320)

namespace Proto
{
	inline static constexpr unsigned int ReportFurnitureInteractActionRsp_TypeDefinitionIndex = 33861;

	class ReportFurnitureInteractActionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportFurnitureInteractActionRsp_TypeDefinitionIndex)->GetStaticField(0x19EF0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::ReportFurnitureInteractActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ReportFurnitureInteractActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportFurnitureInteractActionRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ReportFurnitureInteractActionRsp* CreateInstance()
		{
			return ((::Proto::ReportFurnitureInteractActionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ReportFurnitureInteractActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ReportFurnitureInteractActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportFurnitureInteractActionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportFurnitureInteractActionRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportFurnitureInteractActionRsp* Clone()
		{
			return ((::Proto::ReportFurnitureInteractActionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportFurnitureInteractActionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
