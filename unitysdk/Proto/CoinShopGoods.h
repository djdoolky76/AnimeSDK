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

#define PROTO_COINSHOPGOODS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A8BDB0)
#define PROTO_COINSHOPGOODS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A8AE80)
#define PROTO_COINSHOPGOODS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A8A8E0)
#define PROTO_COINSHOPGOODS_CLONE_OFFSET UNITYSDK_OFFSET(0x6A8A6C0)
#define PROTO_COINSHOPGOODS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A8BCE0)
#define PROTO_COINSHOPGOODS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A8AD80)
#define PROTO_COINSHOPGOODS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A8A8D0)
#define PROTO_COINSHOPGOODS_GET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x6A8B500)
#define PROTO_COINSHOPGOODS_GET_DAILYREMAIN_OFFSET UNITYSDK_OFFSET(0x6A8AAD0)
#define PROTO_COINSHOPGOODS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A8B3E0)
#define PROTO_COINSHOPGOODS_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6A8BCD0)
#define PROTO_COINSHOPGOODS_GET_ISACTIVITYLASTDAY_OFFSET UNITYSDK_OFFSET(0x6A8A5B0)
#define PROTO_COINSHOPGOODS_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x6A8B310)
#define PROTO_COINSHOPGOODS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A8A5D0)
#define PROTO_COINSHOPGOODS_GET_PERMANENTLIMIT_OFFSET UNITYSDK_OFFSET(0x6A8A6B0)
#define PROTO_COINSHOPGOODS_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x6A8B300)
#define PROTO_COINSHOPGOODS_GET_TODAYBUYNUM_OFFSET UNITYSDK_OFFSET(0x6A8BD90)
#define PROTO_COINSHOPGOODS_GET_TOTALBUYNUM_OFFSET UNITYSDK_OFFSET(0x6A8AAC0)
#define PROTO_COINSHOPGOODS_GET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A8B380)
#define PROTO_COINSHOPGOODS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A8AAE0)
#define PROTO_COINSHOPGOODS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A8A980)
#define PROTO_COINSHOPGOODS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A8A780)
#define PROTO_COINSHOPGOODS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A8BC80)
#define PROTO_COINSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A8AC10)
#define PROTO_COINSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A8B520)
#define PROTO_COINSHOPGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A8B3A0)
#define PROTO_COINSHOPGOODS_SET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x6A8B4F0)
#define PROTO_COINSHOPGOODS_SET_DAILYREMAIN_OFFSET UNITYSDK_OFFSET(0x6A8BDA0)
#define PROTO_COINSHOPGOODS_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6A8B320)
#define PROTO_COINSHOPGOODS_SET_ISACTIVITYLASTDAY_OFFSET UNITYSDK_OFFSET(0x6A8B390)
#define PROTO_COINSHOPGOODS_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x6A8B370)
#define PROTO_COINSHOPGOODS_SET_PERMANENTLIMIT_OFFSET UNITYSDK_OFFSET(0x6A8B330)
#define PROTO_COINSHOPGOODS_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x6A8AE70)
#define PROTO_COINSHOPGOODS_SET_TODAYBUYNUM_OFFSET UNITYSDK_OFFSET(0x6A8B510)
#define PROTO_COINSHOPGOODS_SET_TOTALBUYNUM_OFFSET UNITYSDK_OFFSET(0x6A8AD70)
#define PROTO_COINSHOPGOODS_SET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A8A5C0)
#define PROTO_COINSHOPGOODS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A8B340)
#define PROTO_COINSHOPGOODS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A8BDC0)
#define PROTO_COINSHOPGOODS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A8A9F0)
#define PROTO_COINSHOPGOODS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A8A690)
#define PROTO_COINSHOPGOODS__CTOR_OFFSET UNITYSDK_OFFSET(0x6A8A610)

namespace Proto
{
	inline static constexpr unsigned int CoinShopGoods_TypeDefinitionIndex = 33149;

	class CoinShopGoods : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoinShopGoods_TypeDefinitionIndex)->GetStaticField(0x18BC8, 2);
		}
		::System::Boolean isActivityLastDay_; // 0x20
		::System::Boolean isUnlocked_; // 0x21
		::System::Byte _padding0[0x2];
		::System::UInt32 permanentLimit_; // 0x24
		::System::UInt32 price_; // 0x28
		::System::UInt32 todayBuyNum_; // 0x2C
		::System::UInt32 dailyLimit_; // 0x30
		::System::UInt32 totalBuyNum_; // 0x34
		::System::Int64 unlockTimestamp_; // 0x38
		::System::UInt32 goodsId_; // 0x40
		::System::UInt32 dailyRemain_; // 0x44

		::System::Void _ctor(::Proto::CoinShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopGoods*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_IsActivityLastDay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_ISACTIVITYLASTDAY_OFFSET))(this);
		}

		::System::Void set_UnlockTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_UNLOCKTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_PermanentLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_PERMANENTLIMIT_OFFSET))(this);
		}

		::Proto::CoinShopGoods* Clone()
		{
			return ((::Proto::CoinShopGoods*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoinShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoinShopGoods*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::CoinShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopGoods*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TotalBuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_TOTALBUYNUM_OFFSET))(this);
		}

		::System::UInt32 get_DailyRemain()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_DAILYREMAIN_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TotalBuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_TOTALBUYNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CoinShopGoods*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopGoods*&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_PRICE_OFFSET))(this);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PermanentLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_PERMANENTLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_UnlockTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_UNLOCKTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_IsActivityLastDay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_ISACTIVITYLASTDAY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_DailyLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_DAILYLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DailyLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_DAILYLIMIT_OFFSET))(this);
		}

		::System::Void set_TodayBuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_TODAYBUYNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoinShopGoods*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoinShopGoods*&))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_GOODSID_OFFSET))(this);
		}

		static ::Proto::CoinShopGoods* CreateInstance()
		{
			return ((::Proto::CoinShopGoods*(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CoinShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinShopGoods*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TodayBuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_GET_TODAYBUYNUM_OFFSET))(this);
		}

		::System::Void set_DailyRemain(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_SET_DAILYREMAIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
