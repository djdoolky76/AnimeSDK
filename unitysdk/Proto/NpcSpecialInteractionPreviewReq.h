#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSpecialInteractionParams; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x679F090)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x679EC90)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x679E870)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x679E9B0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x679EB90)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x679E690)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x679EB80)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x679E410)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x679EA40)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0x679EE20)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x679EE70)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x679F0A0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x679EA50)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x679E620)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x679EC40)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x679F140)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x679EEC0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x679EE30)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x679EEB0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_SET_PARAMS_OFFSET UNITYSDK_OFFSET(0x679F220)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x679F030)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x679F060)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x679ED50)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x679E600)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x679E530)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPreviewReq_TypeDefinitionIndex = 31601;

	class NpcSpecialInteractionPreviewReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewReq_TypeDefinitionIndex)->GetStaticField(0x13C88, 2);
		}
		::Proto::NpcSpecialInteractionParams* params_; // 0x20
		::System::UInt32 id_; // 0x28

		::System::Void _ctor(::Proto::NpcSpecialInteractionPreviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionPreviewReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSpecialInteractionPreviewReq* Clone()
		{
			return ((::Proto::NpcSpecialInteractionPreviewReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionPreviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcSpecialInteractionPreviewReq* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionPreviewReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionPreviewReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionPreviewReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcSpecialInteractionParams* get_Params()
		{
			return ((::Proto::NpcSpecialInteractionParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_GET_PARAMS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionPreviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionPreviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Params(::Proto::NpcSpecialInteractionParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ_SET_PARAMS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
