#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemCostByFilter; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CDC5E0)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CDCB80)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CDC340)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_CLONE_OFFSET UNITYSDK_OFFSET(0x7CDC100)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CDC5F0)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CDBEE0)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CDC320)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_GET_COST_OFFSET UNITYSDK_OFFSET(0x7CDC6A0)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CDC200)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_GET_GIFT_OFFSET UNITYSDK_OFFSET(0x7CDCC10)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CDC6B0)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CDCA60)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CDC830)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CDBE90)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CDC660)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CDC500)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CDC710)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CDCA30)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_SET_COST_OFFSET UNITYSDK_OFFSET(0x7CDCC00)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_SET_GIFT_OFFSET UNITYSDK_OFFSET(0x7CDC330)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CDC6E0)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CDCA00)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CDC960)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CDC150)
#define PROTO_NPCSPECIALINTERACTIONRANDOMGIFT__CTOR_OFFSET UNITYSDK_OFFSET(0x7CDC4E0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionRandomGift_TypeDefinitionIndex = 38700;

	class NpcSpecialInteractionRandomGift : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionRandomGift_TypeDefinitionIndex)->GetStaticField(0x11880, 2);
		}
		::Proto::RewardItems* gift_; // 0x20
		::HYGProtoTool::ItemCostByFilter* cost_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionRandomGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRandomGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionRandomGift*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRandomGift*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcSpecialInteractionRandomGift* Clone()
		{
			return ((::Proto::NpcSpecialInteractionRandomGift*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionRandomGift* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionRandomGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Gift(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_SET_GIFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionRandomGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRandomGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSpecialInteractionRandomGift* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionRandomGift*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::ItemCostByFilter* get_Cost()
		{
			return ((::HYGProtoTool::ItemCostByFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_GET_COST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionRandomGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRandomGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Cost(::HYGProtoTool::ItemCostByFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCostByFilter*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_SET_COST_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionRandomGift*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionRandomGift*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::RewardItems* get_Gift()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_GET_GIFT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRANDOMGIFT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
