#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_NPCEXCHANGEITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82453A0)
#define PROTO_NPCEXCHANGEITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82453C0)
#define PROTO_NPCEXCHANGEITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x8245600)
#define PROTO_NPCEXCHANGEITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x8245FF0)
#define PROTO_NPCEXCHANGEITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8246060)
#define PROTO_NPCEXCHANGEITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8244F10)
#define PROTO_NPCEXCHANGEITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x8244D40)
#define PROTO_NPCEXCHANGEITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8245D50)
#define PROTO_NPCEXCHANGEITEM_GET_NPCGIVELIST_OFFSET UNITYSDK_OFFSET(0x8245300)
#define PROTO_NPCEXCHANGEITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8244D50)
#define PROTO_NPCEXCHANGEITEM_GET_PLAYERGIVELIST_OFFSET UNITYSDK_OFFSET(0x82453B0)
#define PROTO_NPCEXCHANGEITEM_GET_SELECTEDCOSTITEMID_OFFSET UNITYSDK_OFFSET(0x8246280)
#define PROTO_NPCEXCHANGEITEM_GET_SELECTEDGIVEITEMID_OFFSET UNITYSDK_OFFSET(0x82457E0)
#define PROTO_NPCEXCHANGEITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8245550)
#define PROTO_NPCEXCHANGEITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8244C10)
#define PROTO_NPCEXCHANGEITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8244EA0)
#define PROTO_NPCEXCHANGEITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8245320)
#define PROTO_NPCEXCHANGEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8244D80)
#define PROTO_NPCEXCHANGEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8245B10)
#define PROTO_NPCEXCHANGEITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8246250)
#define PROTO_NPCEXCHANGEITEM_SET_SELECTEDCOSTITEMID_OFFSET UNITYSDK_OFFSET(0x8245310)
#define PROTO_NPCEXCHANGEITEM_SET_SELECTEDGIVEITEMID_OFFSET UNITYSDK_OFFSET(0x8246240)
#define PROTO_NPCEXCHANGEITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8245FC0)
#define PROTO_NPCEXCHANGEITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x8245370)
#define PROTO_NPCEXCHANGEITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x8245E70)
#define PROTO_NPCEXCHANGEITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82459D0)
#define PROTO_NPCEXCHANGEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x82457F0)

namespace Proto
{
	inline static constexpr unsigned int NpcExchangeItem_TypeDefinitionIndex = 28428;

	class NpcExchangeItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_npcGiveList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcExchangeItem_TypeDefinitionIndex)->GetStaticField(0x11708, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcExchangeItem_TypeDefinitionIndex)->GetStaticField(0x11710, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_playerGiveList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcExchangeItem_TypeDefinitionIndex)->GetStaticField(0x11718, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* playerGiveList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* npcGiveList_; // 0x28
		::System::UInt32 selectedGiveItemId_; // 0x30
		::System::UInt32 selectedCostItemId_; // 0x34

		::System::Void _ctor(::Proto::NpcExchangeItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcExchangeItem*))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcExchangeItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcExchangeItem*))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcExchangeItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcExchangeItem*&))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_NpcGiveList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_GET_NPCGIVELIST_OFFSET))(this);
		}

		::System::Void set_SelectedCostItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_SET_SELECTEDCOSTITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcExchangeItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcExchangeItem*&))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_PlayerGiveList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_GET_PLAYERGIVELIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcExchangeItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcExchangeItem*))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SelectedGiveItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_GET_SELECTEDGIVEITEMID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcExchangeItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcExchangeItem*))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcExchangeItem* Clone()
		{
			return ((::Proto::NpcExchangeItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcExchangeItem* CreateInstance()
		{
			return ((::Proto::NpcExchangeItem*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SelectedGiveItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_SET_SELECTEDGIVEITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_SelectedCostItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM_GET_SELECTEDCOSTITEMID_OFFSET))(this);
		}
	};
}
