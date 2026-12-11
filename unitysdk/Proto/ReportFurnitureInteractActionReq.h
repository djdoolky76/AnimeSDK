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

#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F3CEC0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F3CED0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F3D250)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F3D5C0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F3D710)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F3D1A0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F3D650)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F3CBA0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_GET_INTERACTTAGID_OFFSET UNITYSDK_OFFSET(0x7F3D080)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F3D2F0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7F3CCC0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F3D5A0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F3D3A0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F3D090)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F3D030)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F3D690)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F3CCD0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F3CB60)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_SET_INTERACTTAGID_OFFSET UNITYSDK_OFFSET(0x7F3CE80)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7F3D020)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F3D660)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F3CE90)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F3D4D0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F3D380)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F3D330)

namespace Proto
{
	inline static constexpr unsigned int ReportFurnitureInteractActionReq_TypeDefinitionIndex = 39823;

	class ReportFurnitureInteractActionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportFurnitureInteractActionReq_TypeDefinitionIndex)->GetStaticField(0x1B260, 2);
		}
		::System::UInt32 interactTagId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 targetGuid_; // 0x28

		::System::Void _ctor(::Proto::ReportFurnitureInteractActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_InteractTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_SET_INTERACTTAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportFurnitureInteractActionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportFurnitureInteractActionReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_InteractTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_GET_INTERACTTAGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportFurnitureInteractActionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ReportFurnitureInteractActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ReportFurnitureInteractActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFurnitureInteractActionReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ReportFurnitureInteractActionReq* Clone()
		{
			return ((::Proto::ReportFurnitureInteractActionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ReportFurnitureInteractActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportFurnitureInteractActionReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::ReportFurnitureInteractActionReq* CreateInstance()
		{
			return ((::Proto::ReportFurnitureInteractActionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
