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

#define PROTO_VISITCODERESETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EC53B0)
#define PROTO_VISITCODERESETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EC5650)
#define PROTO_VISITCODERESETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EC5260)
#define PROTO_VISITCODERESETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7EC53C0)
#define PROTO_VISITCODERESETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EC58E0)
#define PROTO_VISITCODERESETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EC52F0)
#define PROTO_VISITCODERESETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EC59F0)
#define PROTO_VISITCODERESETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC57C0)
#define PROTO_VISITCODERESETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EC5670)
#define PROTO_VISITCODERESETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EC5A00)
#define PROTO_VISITCODERESETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EC59E0)
#define PROTO_VISITCODERESETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EC54C0)
#define PROTO_VISITCODERESETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EC5990)
#define PROTO_VISITCODERESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EC5600)
#define PROTO_VISITCODERESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EC5660)
#define PROTO_VISITCODERESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC5780)
#define PROTO_VISITCODERESETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EC55D0)
#define PROTO_VISITCODERESETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EC5380)
#define PROTO_VISITCODERESETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EC56B0)
#define PROTO_VISITCODERESETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EC55B0)
#define PROTO_VISITCODERESETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7EC5240)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeResetReq_TypeDefinitionIndex = 39558;

	class VisitCodeResetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeResetReq_TypeDefinitionIndex)->GetStaticField(0x16DB8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::VisitCodeResetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeResetReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeResetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeResetReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::VisitCodeResetReq* Clone()
		{
			return ((::Proto::VisitCodeResetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::VisitCodeResetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeResetReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::VisitCodeResetReq* CreateInstance()
		{
			return ((::Proto::VisitCodeResetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::VisitCodeResetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeResetReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::VisitCodeResetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeResetReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeResetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeResetReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
