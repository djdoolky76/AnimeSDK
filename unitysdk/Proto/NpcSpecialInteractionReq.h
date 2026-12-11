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

#define PROTO_NPCSPECIALINTERACTIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63EBF90)
#define PROTO_NPCSPECIALINTERACTIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63EBDC0)
#define PROTO_NPCSPECIALINTERACTIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63EC280)
#define PROTO_NPCSPECIALINTERACTIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63EC1F0)
#define PROTO_NPCSPECIALINTERACTIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63EC700)
#define PROTO_NPCSPECIALINTERACTIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63EC010)
#define PROTO_NPCSPECIALINTERACTIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63EC6F0)
#define PROTO_NPCSPECIALINTERACTIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63EBCA0)
#define PROTO_NPCSPECIALINTERACTIONREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x63EB9D0)
#define PROTO_NPCSPECIALINTERACTIONREQ_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0x63EC4D0)
#define PROTO_NPCSPECIALINTERACTIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63EC490)
#define PROTO_NPCSPECIALINTERACTIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63EBB70)
#define PROTO_NPCSPECIALINTERACTIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63EBAD0)
#define PROTO_NPCSPECIALINTERACTIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63EBFA0)
#define PROTO_NPCSPECIALINTERACTIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63EC530)
#define PROTO_NPCSPECIALINTERACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63EBE80)
#define PROTO_NPCSPECIALINTERACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63EC580)
#define PROTO_NPCSPECIALINTERACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63EC4E0)
#define PROTO_NPCSPECIALINTERACTIONREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x63EC520)
#define PROTO_NPCSPECIALINTERACTIONREQ_SET_PARAMS_OFFSET UNITYSDK_OFFSET(0x63EC7E0)
#define PROTO_NPCSPECIALINTERACTIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63EC7B0)
#define PROTO_NPCSPECIALINTERACTIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63EBF60)
#define PROTO_NPCSPECIALINTERACTIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63EC3C0)
#define PROTO_NPCSPECIALINTERACTIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63EBA00)
#define PROTO_NPCSPECIALINTERACTIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63EB9E0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionReq_TypeDefinitionIndex = 29469;

	class NpcSpecialInteractionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionReq_TypeDefinitionIndex)->GetStaticField(0x14320, 2);
		}
		::Proto::NpcSpecialInteractionParams* params_; // 0x20
		::System::UInt32 id_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ__CCTOR_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcSpecialInteractionReq* Clone()
		{
			return ((::Proto::NpcSpecialInteractionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSpecialInteractionParams* get_Params()
		{
			return ((::Proto::NpcSpecialInteractionParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_GET_PARAMS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcSpecialInteractionReq* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Params(::Proto::NpcSpecialInteractionParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONREQ_SET_PARAMS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
