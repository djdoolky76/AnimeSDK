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

#define PROTO_VISITCODEGETINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6576550)
#define PROTO_VISITCODEGETINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6576510)
#define PROTO_VISITCODEGETINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6576B30)
#define PROTO_VISITCODEGETINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6576A30)
#define PROTO_VISITCODEGETINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6576730)
#define PROTO_VISITCODEGETINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6576480)
#define PROTO_VISITCODEGETINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6576690)
#define PROTO_VISITCODEGETINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6576820)
#define PROTO_VISITCODEGETINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65766F0)
#define PROTO_VISITCODEGETINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6576A20)
#define PROTO_VISITCODEGETINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6576560)
#define PROTO_VISITCODEGETINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6576390)
#define PROTO_VISITCODEGETINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65766A0)
#define PROTO_VISITCODEGETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6576BC0)
#define PROTO_VISITCODEGETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6576940)
#define PROTO_VISITCODEGETINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65767E0)
#define PROTO_VISITCODEGETINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6576320)
#define PROTO_VISITCODEGETINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6576520)
#define PROTO_VISITCODEGETINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6576950)
#define PROTO_VISITCODEGETINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6576370)
#define PROTO_VISITCODEGETINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6576350)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeGetInfoReq_TypeDefinitionIndex = 30294;

	class VisitCodeGetInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeGetInfoReq_TypeDefinitionIndex)->GetStaticField(0x15760, 2);
		}

		::System::Void _ctor(::Proto::VisitCodeGetInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeGetInfoReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VisitCodeGetInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeGetInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::VisitCodeGetInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeGetInfoReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeGetInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeGetInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::VisitCodeGetInfoReq* CreateInstance()
		{
			return ((::Proto::VisitCodeGetInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::VisitCodeGetInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeGetInfoReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::VisitCodeGetInfoReq* Clone()
		{
			return ((::Proto::VisitCodeGetInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeGetInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeGetInfoReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEGETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
