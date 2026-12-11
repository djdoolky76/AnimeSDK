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

#define PROTO_SOUVENIRSHOPSLOTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8269800)
#define PROTO_SOUVENIRSHOPSLOTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82698B0)
#define PROTO_SOUVENIRSHOPSLOTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x82695B0)
#define PROTO_SOUVENIRSHOPSLOTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x8269D70)
#define PROTO_SOUVENIRSHOPSLOTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8269F20)
#define PROTO_SOUVENIRSHOPSLOTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82694E0)
#define PROTO_SOUVENIRSHOPSLOTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x8269690)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8269370)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x8269D60)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_ISPURCHASED_OFFSET UNITYSDK_OFFSET(0x8269F90)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x82697C0)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8269D10)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x82694A0)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_SELLINGITEMID_OFFSET UNITYSDK_OFFSET(0x8269680)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x8269650)
#define PROTO_SOUVENIRSHOPSLOTINFO_GET_TOKENID_OFFSET UNITYSDK_OFFSET(0x8269490)
#define PROTO_SOUVENIRSHOPSLOTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8269BE0)
#define PROTO_SOUVENIRSHOPSLOTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8269850)
#define PROTO_SOUVENIRSHOPSLOTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82696A0)
#define PROTO_SOUVENIRSHOPSLOTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8269810)
#define PROTO_SOUVENIRSHOPSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x826A4F0)
#define PROTO_SOUVENIRSHOPSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8269FA0)
#define PROTO_SOUVENIRSHOPSLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8269340)
#define PROTO_SOUVENIRSHOPSLOTINFO_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x8269D50)
#define PROTO_SOUVENIRSHOPSLOTINFO_SET_ISPURCHASED_OFFSET UNITYSDK_OFFSET(0x8269D40)
#define PROTO_SOUVENIRSHOPSLOTINFO_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x8269BD0)
#define PROTO_SOUVENIRSHOPSLOTINFO_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x8269BC0)
#define PROTO_SOUVENIRSHOPSLOTINFO_SET_SELLINGITEMID_OFFSET UNITYSDK_OFFSET(0x8269F10)
#define PROTO_SOUVENIRSHOPSLOTINFO_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x82698A0)
#define PROTO_SOUVENIRSHOPSLOTINFO_SET_TOKENID_OFFSET UNITYSDK_OFFSET(0x82697B0)
#define PROTO_SOUVENIRSHOPSLOTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82694B0)
#define PROTO_SOUVENIRSHOPSLOTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x82697D0)
#define PROTO_SOUVENIRSHOPSLOTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x8269E70)
#define PROTO_SOUVENIRSHOPSLOTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8269E00)
#define PROTO_SOUVENIRSHOPSLOTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8269660)

namespace Proto
{
	inline static constexpr unsigned int SouvenirShopSlotInfo_TypeDefinitionIndex = 28512;

	class SouvenirShopSlotInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SouvenirShopSlotInfo_TypeDefinitionIndex)->GetStaticField(0x15BE0, 2);
		}
		::System::UInt32 price_; // 0x20
		::System::UInt32 groupId_; // 0x24
		::System::UInt32 tokenId_; // 0x28
		::System::UInt32 itemCount_; // 0x2C
		::System::Boolean isPurchased_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 sellingItemId_; // 0x34
		::System::UInt32 slotId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SouvenirShopSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TokenId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_TOKENID_OFFSET))(this);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_PRICE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SouvenirShopSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_SLOTID_OFFSET))(this);
		}

		::System::UInt32 get_SellingItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_SELLINGITEMID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SouvenirShopSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SouvenirShopSlotInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TokenId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_SET_TOKENID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SouvenirShopSlotInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SouvenirShopSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::SouvenirShopSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsPurchased(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_SET_ISPURCHASED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_GROUPID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SouvenirShopSlotInfo* Clone()
		{
			return ((::Proto::SouvenirShopSlotInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SellingItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_SET_SELLINGITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SouvenirShopSlotInfo* CreateInstance()
		{
			return ((::Proto::SouvenirShopSlotInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsPurchased()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_GET_ISPURCHASED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
