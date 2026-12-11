#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ShopItem; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSHOPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6890E40)
#define PROTO_NPCSHOPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6891290)
#define PROTO_NPCSHOPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6890C30)
#define PROTO_NPCSHOPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6891F30)
#define PROTO_NPCSHOPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6890E50)
#define PROTO_NPCSHOPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68919C0)
#define PROTO_NPCSHOPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6892940)
#define PROTO_NPCSHOPDATA_GET_DAILYBUYLIMITASGUEST_OFFSET UNITYSDK_OFFSET(0x6891F90)
#define PROTO_NPCSHOPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68916A0)
#define PROTO_NPCSHOPDATA_GET_ISROBOTSELLERUNLOCKED_OFFSET UNITYSDK_OFFSET(0x6891F80)
#define PROTO_NPCSHOPDATA_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x6891FA0)
#define PROTO_NPCSHOPDATA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x6892930)
#define PROTO_NPCSHOPDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6892130)
#define PROTO_NPCSHOPDATA_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6892220)
#define PROTO_NPCSHOPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6892100)
#define PROTO_NPCSHOPDATA_GET_SHOPLEVEL_OFFSET UNITYSDK_OFFSET(0x68917D0)
#define PROTO_NPCSHOPDATA_GET_STOREID_OFFSET UNITYSDK_OFFSET(0x6890DD0)
#define PROTO_NPCSHOPDATA_GET_TODAYBUYCOUNTASGUESTINIGNOREPAGE_OFFSET UNITYSDK_OFFSET(0x6892950)
#define PROTO_NPCSHOPDATA_GET_TODAYBUYCOUNTASGUEST_OFFSET UNITYSDK_OFFSET(0x6891090)
#define PROTO_NPCSHOPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6892140)
#define PROTO_NPCSHOPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6891FB0)
#define PROTO_NPCSHOPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6891970)
#define PROTO_NPCSHOPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6890F80)
#define PROTO_NPCSHOPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68910B0)
#define PROTO_NPCSHOPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6892260)
#define PROTO_NPCSHOPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6892230)
#define PROTO_NPCSHOPDATA_SET_DAILYBUYLIMITASGUEST_OFFSET UNITYSDK_OFFSET(0x6891690)
#define PROTO_NPCSHOPDATA_SET_ISROBOTSELLERUNLOCKED_OFFSET UNITYSDK_OFFSET(0x68917C0)
#define PROTO_NPCSHOPDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x68920E0)
#define PROTO_NPCSHOPDATA_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x68910A0)
#define PROTO_NPCSHOPDATA_SET_SHOPLEVEL_OFFSET UNITYSDK_OFFSET(0x6890DF0)
#define PROTO_NPCSHOPDATA_SET_STOREID_OFFSET UNITYSDK_OFFSET(0x6890DE0)
#define PROTO_NPCSHOPDATA_SET_TODAYBUYCOUNTASGUESTINIGNOREPAGE_OFFSET UNITYSDK_OFFSET(0x6890E00)
#define PROTO_NPCSHOPDATA_SET_TODAYBUYCOUNTASGUEST_OFFSET UNITYSDK_OFFSET(0x68920F0)
#define PROTO_NPCSHOPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68917E0)
#define PROTO_NPCSHOPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6890E10)
#define PROTO_NPCSHOPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6891810)
#define PROTO_NPCSHOPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6891DA0)
#define PROTO_NPCSHOPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6890FC0)

namespace Proto
{
	inline static constexpr unsigned int NpcShopData_TypeDefinitionIndex = 31891;

	class NpcShopData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ShopItem*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ShopItem*>**)Il2CppClass::FromTypeDefinitionIndex(NpcShopData_TypeDefinitionIndex)->GetStaticField(0x176F0, 2);
		}
		static ::System::Object** StaticGet__map_items_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcShopData_TypeDefinitionIndex)->GetStaticField(0x176F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcShopData_TypeDefinitionIndex)->GetStaticField(0x17700, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopItem*>* itemList_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::ShopItem*>* items_; // 0x28
		::System::UInt32 todayBuyCountAsGuestInIgnorePage_; // 0x30
		::System::UInt32 ownerUid_; // 0x34
		::System::Boolean isRobotSellerUnlocked_; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 storeId_; // 0x3C
		::System::UInt32 shopLevel_; // 0x40
		::System::UInt32 dailyBuyLimitAsGuest_; // 0x44
		::System::UInt32 todayBuyCountAsGuest_; // 0x48
		::System::UInt32 npcID_; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcShopData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_StoreId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_STOREID_OFFSET))(this);
		}

		::System::Void set_StoreId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_SET_STOREID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShopLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_SET_SHOPLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TodayBuyCountAsGuestInIgnorePage(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_SET_TODAYBUYCOUNTASGUESTINIGNOREPAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcShopData* CreateInstance()
		{
			return ((::Proto::NpcShopData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TodayBuyCountAsGuest()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_TODAYBUYCOUNTASGUEST_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_DailyBuyLimitAsGuest(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_SET_DAILYBUYLIMITASGUEST_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsRobotSellerUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_SET_ISROBOTSELLERUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ShopLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_SHOPLEVEL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcShopData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcShopData* Clone()
		{
			return ((::Proto::NpcShopData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsRobotSellerUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_ISROBOTSELLERUNLOCKED_OFFSET))(this);
		}

		::System::UInt32 get_DailyBuyLimitAsGuest()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_DAILYBUYLIMITASGUEST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopItem*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TodayBuyCountAsGuest(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_SET_TODAYBUYCOUNTASGUEST_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcShopData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcShopData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcShopData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcShopData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::ShopItem*>* get_Items()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::ShopItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_ITEMS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcShopData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TodayBuyCountAsGuestInIgnorePage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA_GET_TODAYBUYCOUNTASGUESTINIGNOREPAGE_OFFSET))(this);
		}
	};
}
