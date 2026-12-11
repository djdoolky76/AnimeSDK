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

#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69B1C00)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69B2470)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69B1D90)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69B2350)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B2010)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69B1B00)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B2190)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B1C10)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x69B1EF0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69B1EB0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69B22D0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B21A0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69B1A00)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B1E60)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B22F0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69B1F00)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B1E20)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x69B22E0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69B1BA0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69B1BD0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B20C0)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B1D70)
#define PROTO_NPCSPECIALINTERACTIONCONFIRMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69B1D30)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionConfirmReq_TypeDefinitionIndex = 32576;

	class NpcSpecialInteractionConfirmReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionConfirmReq_TypeDefinitionIndex)->GetStaticField(0x13C28, 2);
		}
		::System::UInt32 id_; // 0x20

		::System::Void _ctor(::Proto::NpcSpecialInteractionConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionConfirmReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionConfirmReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionConfirmReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionConfirmReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_GET_ID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSpecialInteractionConfirmReq* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionConfirmReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSpecialInteractionConfirmReq* Clone()
		{
			return ((::Proto::NpcSpecialInteractionConfirmReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCONFIRMREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
