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

#define PROTO_TVSHOPGOODSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6752F10)
#define PROTO_TVSHOPGOODSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6752710)
#define PROTO_TVSHOPGOODSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6752520)
#define PROTO_TVSHOPGOODSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6752DF0)
#define PROTO_TVSHOPGOODSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67524B0)
#define PROTO_TVSHOPGOODSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6752CF0)
#define PROTO_TVSHOPGOODSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x67525C0)
#define PROTO_TVSHOPGOODSDATA_GET_COSTTOKENID_OFFSET UNITYSDK_OFFSET(0x6752B80)
#define PROTO_TVSHOPGOODSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6752320)
#define PROTO_TVSHOPGOODSDATA_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x67525E0)
#define PROTO_TVSHOPGOODSDATA_GET_ISFAVORITE_OFFSET UNITYSDK_OFFSET(0x67526F0)
#define PROTO_TVSHOPGOODSDATA_GET_ISHOSTONLY_OFFSET UNITYSDK_OFFSET(0x67525D0)
#define PROTO_TVSHOPGOODSDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0x6752B40)
#define PROTO_TVSHOPGOODSDATA_GET_ITEMBAGLIMIT_OFFSET UNITYSDK_OFFSET(0x6752460)
#define PROTO_TVSHOPGOODSDATA_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x67526D0)
#define PROTO_TVSHOPGOODSDATA_GET_LIMITNUM_OFFSET UNITYSDK_OFFSET(0x67520E0)
#define PROTO_TVSHOPGOODSDATA_GET_ORIGINALPRICE_OFFSET UNITYSDK_OFFSET(0x6752B90)
#define PROTO_TVSHOPGOODSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67538C0)
#define PROTO_TVSHOPGOODSDATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x67520F0)
#define PROTO_TVSHOPGOODSDATA_GET_SOLDNUM_OFFSET UNITYSDK_OFFSET(0x6752BA0)
#define PROTO_TVSHOPGOODSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6752270)
#define PROTO_TVSHOPGOODSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6752100)
#define PROTO_TVSHOPGOODSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6752BC0)
#define PROTO_TVSHOPGOODSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6752230)
#define PROTO_TVSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6752F30)
#define PROTO_TVSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67530B0)
#define PROTO_TVSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67522F0)
#define PROTO_TVSHOPGOODSDATA_SET_COSTTOKENID_OFFSET UNITYSDK_OFFSET(0x67538F0)
#define PROTO_TVSHOPGOODSDATA_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6752470)
#define PROTO_TVSHOPGOODSDATA_SET_ISFAVORITE_OFFSET UNITYSDK_OFFSET(0x6752450)
#define PROTO_TVSHOPGOODSDATA_SET_ISHOSTONLY_OFFSET UNITYSDK_OFFSET(0x6752B50)
#define PROTO_TVSHOPGOODSDATA_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0x6752BB0)
#define PROTO_TVSHOPGOODSDATA_SET_ITEMBAGLIMIT_OFFSET UNITYSDK_OFFSET(0x6752B70)
#define PROTO_TVSHOPGOODSDATA_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6752F20)
#define PROTO_TVSHOPGOODSDATA_SET_LIMITNUM_OFFSET UNITYSDK_OFFSET(0x6752B60)
#define PROTO_TVSHOPGOODSDATA_SET_ORIGINALPRICE_OFFSET UNITYSDK_OFFSET(0x67526C0)
#define PROTO_TVSHOPGOODSDATA_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x67526E0)
#define PROTO_TVSHOPGOODSDATA_SET_SOLDNUM_OFFSET UNITYSDK_OFFSET(0x6752700)
#define PROTO_TVSHOPGOODSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6752480)
#define PROTO_TVSHOPGOODSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6753890)
#define PROTO_TVSHOPGOODSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x67525F0)
#define PROTO_TVSHOPGOODSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6752E90)
#define PROTO_TVSHOPGOODSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6752430)

namespace Proto
{
	inline static constexpr unsigned int TVShopGoodsData_TypeDefinitionIndex = 31419;

	class TVShopGoodsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsData_TypeDefinitionIndex)->GetStaticField(0x11B88, 2);
		}
		::System::UInt32 soldNum_; // 0x20
		::System::UInt32 costTokenId_; // 0x24
		::System::UInt32 originalPrice_; // 0x28
		::System::UInt32 goodsId_; // 0x2C
		::System::UInt32 price_; // 0x30
		::System::Boolean isFavorite_; // 0x34
		::System::Boolean isNew_; // 0x35
		::System::Boolean isHostOnly_; // 0x36
		::System::Byte _padding0[0x1];
		::System::UInt32 limitNum_; // 0x38
		::System::UInt32 itemBagLimit_; // 0x3C
		::System::UInt32 itemConfigId_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TVShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_LimitNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_LIMITNUM_OFFSET))(this);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_PRICE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopGoodsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::TVShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsFavorite(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_ISFAVORITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemBagLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_ITEMBAGLIMIT_OFFSET))(this);
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TVShopGoodsData* CreateInstance()
		{
			return ((::Proto::TVShopGoodsData*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TVShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsHostOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_ISHOSTONLY_OFFSET))(this);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_GOODSID_OFFSET))(this);
		}

		::System::Void set_OriginalPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_ORIGINALPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFavorite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_ISFAVORITE_OFFSET))(this);
		}

		::System::Void set_SoldNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_SOLDNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsNew()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_ISNEW_OFFSET))(this);
		}

		::System::Void set_IsHostOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_ISHOSTONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LimitNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_LIMITNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemBagLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_ITEMBAGLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CostTokenId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_COSTTOKENID_OFFSET))(this);
		}

		::System::UInt32 get_OriginalPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_ORIGINALPRICE_OFFSET))(this);
		}

		::System::UInt32 get_SoldNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_SOLDNUM_OFFSET))(this);
		}

		::System::Void set_IsNew(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_ISNEW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TVShopGoodsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TVShopGoodsData* Clone()
		{
			return ((::Proto::TVShopGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_CostTokenId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA_SET_COSTTOKENID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
