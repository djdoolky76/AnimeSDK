#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/ShopItemLockReason.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreCfg.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfg.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SHOPITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68D7760)
#define PROTO_SHOPITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68D78F0)
#define PROTO_SHOPITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x68D7690)
#define PROTO_SHOPITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x68D8AE0)
#define PROTO_SHOPITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D7770)
#define PROTO_SHOPITEM_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x68D88E0)
#define PROTO_SHOPITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68D8760)
#define PROTO_SHOPITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x68D8D10)
#define PROTO_SHOPITEM_GET_BACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0x68D7840)
#define PROTO_SHOPITEM_GET_CAMOUNT_OFFSET UNITYSDK_OFFSET(0x68D7680)
#define PROTO_SHOPITEM_GET_CCONDITION_OFFSET UNITYSDK_OFFSET(0x68D7800)
#define PROTO_SHOPITEM_GET_CFG_OFFSET UNITYSDK_OFFSET(0x68D78A0)
#define PROTO_SHOPITEM_GET_CITEMTYPE_OFFSET UNITYSDK_OFFSET(0x68D88C0)
#define PROTO_SHOPITEM_GET_CLOSETIME_OFFSET UNITYSDK_OFFSET(0x68D8330)
#define PROTO_SHOPITEM_GET_CONFINDEX_OFFSET UNITYSDK_OFFSET(0x68D8340)
#define PROTO_SHOPITEM_GET_CP1_OFFSET UNITYSDK_OFFSET(0x68D8A20)
#define PROTO_SHOPITEM_GET_CTYPEPAGE_OFFSET UNITYSDK_OFFSET(0x68D8D30)
#define PROTO_SHOPITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D8260)
#define PROTO_SHOPITEM_GET_DISCOUNT_OFFSET UNITYSDK_OFFSET(0x68D8AC0)
#define PROTO_SHOPITEM_GET_GUID_OFFSET UNITYSDK_OFFSET(0x68D88F0)
#define PROTO_SHOPITEM_GET_ISHOSTONLY_OFFSET UNITYSDK_OFFSET(0x68D89E0)
#define PROTO_SHOPITEM_GET_ISHOT_OFFSET UNITYSDK_OFFSET(0x68D8A30)
#define PROTO_SHOPITEM_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x68D8A50)
#define PROTO_SHOPITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x68D88B0)
#define PROTO_SHOPITEM_GET_LOCKREASON_OFFSET UNITYSDK_OFFSET(0x68D7830)
#define PROTO_SHOPITEM_GET_OPENTIME_OFFSET UNITYSDK_OFFSET(0x68D88D0)
#define PROTO_SHOPITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68D8880)
#define PROTO_SHOPITEM_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x68D7650)
#define PROTO_SHOPITEM_GET_SELLTYPE_OFFSET UNITYSDK_OFFSET(0x68D7660)
#define PROTO_SHOPITEM_GET_STORECFG_OFFSET UNITYSDK_OFFSET(0x68D8C50)
#define PROTO_SHOPITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68D8130)
#define PROTO_SHOPITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D8070)
#define PROTO_SHOPITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68D8600)
#define PROTO_SHOPITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D7600)
#define PROTO_SHOPITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D8350)
#define PROTO_SHOPITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68D69F0)
#define PROTO_SHOPITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D8A80)
#define PROTO_SHOPITEM_SET_CAMOUNT_OFFSET UNITYSDK_OFFSET(0x68D8D20)
#define PROTO_SHOPITEM_SET_CCONDITION_OFFSET UNITYSDK_OFFSET(0x68D8A70)
#define PROTO_SHOPITEM_SET_CITEMTYPE_OFFSET UNITYSDK_OFFSET(0x68D8A00)
#define PROTO_SHOPITEM_SET_CLOSETIME_OFFSET UNITYSDK_OFFSET(0x68D8AD0)
#define PROTO_SHOPITEM_SET_CONFINDEX_OFFSET UNITYSDK_OFFSET(0x68D7670)
#define PROTO_SHOPITEM_SET_CP1_OFFSET UNITYSDK_OFFSET(0x68D7820)
#define PROTO_SHOPITEM_SET_CTYPEPAGE_OFFSET UNITYSDK_OFFSET(0x68D8A60)
#define PROTO_SHOPITEM_SET_DISCOUNT_OFFSET UNITYSDK_OFFSET(0x68D8910)
#define PROTO_SHOPITEM_SET_GUID_OFFSET UNITYSDK_OFFSET(0x68D89D0)
#define PROTO_SHOPITEM_SET_ISHOSTONLY_OFFSET UNITYSDK_OFFSET(0x68D8A10)
#define PROTO_SHOPITEM_SET_ISHOT_OFFSET UNITYSDK_OFFSET(0x68D8AB0)
#define PROTO_SHOPITEM_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x68D8900)
#define PROTO_SHOPITEM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x68D7810)
#define PROTO_SHOPITEM_SET_LOCKREASON_OFFSET UNITYSDK_OFFSET(0x68D89F0)
#define PROTO_SHOPITEM_SET_OPENTIME_OFFSET UNITYSDK_OFFSET(0x68D7640)
#define PROTO_SHOPITEM_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x68D8320)
#define PROTO_SHOPITEM_SET_SELLTYPE_OFFSET UNITYSDK_OFFSET(0x68D8A40)
#define PROTO_SHOPITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68D8CE0)
#define PROTO_SHOPITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x68D7730)
#define PROTO_SHOPITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D8BB0)
#define PROTO_SHOPITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68D8920)
#define PROTO_SHOPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x68D77E0)

namespace Proto
{
	inline static constexpr unsigned int ShopItem_TypeDefinitionIndex = 32040;

	class ShopItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopItem_TypeDefinitionIndex)->GetStaticField(0x17848, 2);
		}
		::miHoYo::HYG::ExcelData::BStoreCfg _storeCfg; // 0x20
		::System::UInt32 price_; // 0x30
		::System::UInt32 sellType_; // 0x34
		::System::Int32 itemCount_; // 0x38
		::System::Int32 discount_; // 0x3C
		::System::UInt32 itemID_; // 0x40
		::System::UInt32 cItemtype_; // 0x44
		::System::Int64 closeTime_; // 0x48
		::System::Int64 openTime_; // 0x50
		::System::Boolean isHot_; // 0x58
		::System::Boolean isHostOnly_; // 0x59
		::System::Byte _padding0[0x2];
		::System::Int32 cTypepage_; // 0x5C
		::System::UInt32 cCondition_; // 0x60
		::Proto::ShopItemLockReason lockReason_; // 0x64
		::System::UInt32 cAmount_; // 0x68
		::System::UInt32 confIndex_; // 0x6C
		::System::UInt32 cP1_; // 0x70
		::System::Byte _padding1[0x4];
		::System::UInt64 gUID_; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ShopItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPITEM__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ShopItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopItem*&))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OpenTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_OPENTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_PRICE_OFFSET))(this);
		}

		::System::UInt32 get_SellType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_SELLTYPE_OFFSET))(this);
		}

		::System::Void set_ConfIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_CONFINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CAmount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_CAMOUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ShopItem* CreateInstance()
		{
			return ((::Proto::ShopItem*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_CCondition()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_CCONDITION_OFFSET))(this);
		}

		::System::Void set_ItemID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CP1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_CP1_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ShopItemLockReason get_LockReason()
		{
			return ((::Proto::ShopItemLockReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_LOCKREASON_OFFSET))(this);
		}

		::Proto::BackPackType get_BackPackType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_BACKPACKTYPE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ShopItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_CloseTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_CLOSETIME_OFFSET))(this);
		}

		::System::UInt32 get_ConfIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_CONFINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ShopItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*&))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_PARSER_OFFSET))();
		}

		::miHoYo::HYG::ExcelData::BItemCfg get_cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_CFG_OFFSET))(this);
		}

		::System::UInt32 get_ItemID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_ITEMID_OFFSET))(this);
		}

		::System::UInt32 get_CItemtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_CITEMTYPE_OFFSET))(this);
		}

		::System::Int64 get_OpenTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_OPENTIME_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_GUID_OFFSET))(this);
		}

		::System::Void set_ItemCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Discount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_DISCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ShopItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsHostOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_ISHOSTONLY_OFFSET))(this);
		}

		::System::Void set_LockReason(::Proto::ShopItemLockReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopItemLockReason))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_LOCKREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CItemtype(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_CITEMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsHostOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_ISHOSTONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CP1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_CP1_OFFSET))(this);
		}

		::System::Boolean get_IsHot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_ISHOT_OFFSET))(this);
		}

		::System::Void set_SellType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_SELLTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void set_CTypepage(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_CTYPEPAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CCondition(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_CCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsHot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_ISHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Discount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_DISCOUNT_OFFSET))(this);
		}

		::System::Void set_CloseTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_CLOSETIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ShopItem* Clone()
		{
			return ((::Proto::ShopItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_CLONE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreCfg get_StoreCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BStoreCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_STORECFG_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ShopItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CAmount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_SET_CAMOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_CTypepage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM_GET_CTYPEPAGE_OFFSET))(this);
		}
	};
}
