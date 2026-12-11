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

#define PROTO_INTERACTENTITYSTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA7A70)
#define PROTO_INTERACTENTITYSTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA8620)
#define PROTO_INTERACTENTITYSTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA7CB0)
#define PROTO_INTERACTENTITYSTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA8570)
#define PROTO_INTERACTENTITYSTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA78E0)
#define PROTO_INTERACTENTITYSTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA8380)
#define PROTO_INTERACTENTITYSTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA81D0)
#define PROTO_INTERACTENTITYSTARTREQ_GET_CHECKVALUE_OFFSET UNITYSDK_OFFSET(0x7DA78D0)
#define PROTO_INTERACTENTITYSTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA7B90)
#define PROTO_INTERACTENTITYSTARTREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7DA8610)
#define PROTO_INTERACTENTITYSTARTREQ_GET_ENTITYSLOT_OFFSET UNITYSDK_OFFSET(0x7DA7A30)
#define PROTO_INTERACTENTITYSTARTREQ_GET_INTERACTTAG_OFFSET UNITYSDK_OFFSET(0x7DA7DA0)
#define PROTO_INTERACTENTITYSTARTREQ_GET_OPGUID_OFFSET UNITYSDK_OFFSET(0x7DA8250)
#define PROTO_INTERACTENTITYSTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA8460)
#define PROTO_INTERACTENTITYSTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA7D50)
#define PROTO_INTERACTENTITYSTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA77A0)
#define PROTO_INTERACTENTITYSTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA8260)
#define PROTO_INTERACTENTITYSTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA7990)
#define PROTO_INTERACTENTITYSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA84A0)
#define PROTO_INTERACTENTITYSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA7DC0)
#define PROTO_INTERACTENTITYSTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA7B50)
#define PROTO_INTERACTENTITYSTARTREQ_SET_CHECKVALUE_OFFSET UNITYSDK_OFFSET(0x7DA7D40)
#define PROTO_INTERACTENTITYSTARTREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7DA81C0)
#define PROTO_INTERACTENTITYSTARTREQ_SET_ENTITYSLOT_OFFSET UNITYSDK_OFFSET(0x7DA7DB0)
#define PROTO_INTERACTENTITYSTARTREQ_SET_INTERACTTAG_OFFSET UNITYSDK_OFFSET(0x7DA81E0)
#define PROTO_INTERACTENTITYSTARTREQ_SET_OPGUID_OFFSET UNITYSDK_OFFSET(0x7DA8450)
#define PROTO_INTERACTENTITYSTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA7A00)
#define PROTO_INTERACTENTITYSTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA7A40)
#define PROTO_INTERACTENTITYSTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA7A80)
#define PROTO_INTERACTENTITYSTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA79E0)
#define PROTO_INTERACTENTITYSTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA81F0)

namespace Proto
{
	inline static constexpr unsigned int InteractEntityStartReq_TypeDefinitionIndex = 39208;

	class InteractEntityStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(InteractEntityStartReq_TypeDefinitionIndex)->GetStaticField(0x1A2B0, 2);
		}
		::System::UInt64 opGuid_; // 0x20
		::System::UInt64 entityGuid_; // 0x28
		::System::UInt32 entitySlot_; // 0x30
		::System::UInt32 interactTag_; // 0x34
		::System::UInt64 checkValue_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::InteractEntityStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InteractEntityStartReq*))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_CheckValue()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_GET_CHECKVALUE_OFFSET))(this);
		}

		static ::Proto::InteractEntityStartReq* CreateInstance()
		{
			return ((::Proto::InteractEntityStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_EntitySlot()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_GET_ENTITYSLOT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::InteractEntityStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::InteractEntityStartReq*&))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_CheckValue(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_SET_CHECKVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::InteractEntityStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InteractEntityStartReq*))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_InteractTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_GET_INTERACTTAG_OFFSET))(this);
		}

		::System::Void set_EntitySlot(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_SET_ENTITYSLOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::InteractEntityStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::InteractEntityStartReq*))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InteractTag(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_SET_INTERACTTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_OpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_GET_OPGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::InteractEntityStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InteractEntityStartReq*&))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_OpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_SET_OPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::InteractEntityStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InteractEntityStartReq*))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::InteractEntityStartReq* Clone()
		{
			return ((::Proto::InteractEntityStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
