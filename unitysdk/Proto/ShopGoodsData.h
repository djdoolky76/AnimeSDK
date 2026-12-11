#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfg.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SHOPGOODSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x650F850)
#define PROTO_SHOPGOODSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x650FB20)
#define PROTO_SHOPGOODSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6510DB0)
#define PROTO_SHOPGOODSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6510B00)
#define PROTO_SHOPGOODSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65109E0)
#define PROTO_SHOPGOODSDATA_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x650FB10)
#define PROTO_SHOPGOODSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6510E50)
#define PROTO_SHOPGOODSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6510AE0)
#define PROTO_SHOPGOODSDATA_GET_BACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0x6510F60)
#define PROTO_SHOPGOODSDATA_GET_BOUGHTNUM_OFFSET UNITYSDK_OFFSET(0x650F8E0)
#define PROTO_SHOPGOODSDATA_GET_CFG_OFFSET UNITYSDK_OFFSET(0x6510760)
#define PROTO_SHOPGOODSDATA_GET_COSTTOKENID_OFFSET UNITYSDK_OFFSET(0x6510AF0)
#define PROTO_SHOPGOODSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x650F9F0)
#define PROTO_SHOPGOODSDATA_GET_DISCOUNT_OFFSET UNITYSDK_OFFSET(0x650FB00)
#define PROTO_SHOPGOODSDATA_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x650F670)
#define PROTO_SHOPGOODSDATA_GET_ISHOSTONLY_OFFSET UNITYSDK_OFFSET(0x650F660)
#define PROTO_SHOPGOODSDATA_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6510D40)
#define PROTO_SHOPGOODSDATA_GET_LIMITNUM_OFFSET UNITYSDK_OFFSET(0x6510F40)
#define PROTO_SHOPGOODSDATA_GET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x6510D30)
#define PROTO_SHOPGOODSDATA_GET_ORIGINALPRICE_OFFSET UNITYSDK_OFFSET(0x650F9A0)
#define PROTO_SHOPGOODSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6510D70)
#define PROTO_SHOPGOODSDATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x6510D60)
#define PROTO_SHOPGOODSDATA_GET_SOURCEOWNERUID_OFFSET UNITYSDK_OFFSET(0x6510D50)
#define PROTO_SHOPGOODSDATA_GET_STOCKNUM_OFFSET UNITYSDK_OFFSET(0x6510FC0)
#define PROTO_SHOPGOODSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65107B0)
#define PROTO_SHOPGOODSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x650F870)
#define PROTO_SHOPGOODSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6510BC0)
#define PROTO_SHOPGOODSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6510A90)
#define PROTO_SHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x650F6B0)
#define PROTO_SHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x650FFC0)
#define PROTO_SHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x650F9B0)
#define PROTO_SHOPGOODSDATA_SET_BOUGHTNUM_OFFSET UNITYSDK_OFFSET(0x6510D10)
#define PROTO_SHOPGOODSDATA_SET_COSTTOKENID_OFFSET UNITYSDK_OFFSET(0x650F680)
#define PROTO_SHOPGOODSDATA_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x650F8F0)
#define PROTO_SHOPGOODSDATA_SET_ISHOSTONLY_OFFSET UNITYSDK_OFFSET(0x650F810)
#define PROTO_SHOPGOODSDATA_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x650F860)
#define PROTO_SHOPGOODSDATA_SET_LIMITNUM_OFFSET UNITYSDK_OFFSET(0x6510D20)
#define PROTO_SHOPGOODSDATA_SET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x650F650)
#define PROTO_SHOPGOODSDATA_SET_ORIGINALPRICE_OFFSET UNITYSDK_OFFSET(0x650F690)
#define PROTO_SHOPGOODSDATA_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x6510F50)
#define PROTO_SHOPGOODSDATA_SET_SOURCEOWNERUID_OFFSET UNITYSDK_OFFSET(0x650F6A0)
#define PROTO_SHOPGOODSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65109B0)
#define PROTO_SHOPGOODSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x650F820)
#define PROTO_SHOPGOODSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x65108E0)
#define PROTO_SHOPGOODSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x650F980)
#define PROTO_SHOPGOODSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x650F900)

namespace Proto
{
	inline static constexpr unsigned int ShopGoodsData_TypeDefinitionIndex = 30043;

	class ShopGoodsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopGoodsData_TypeDefinitionIndex)->GetStaticField(0x12F00, 2);
		}
		::System::UInt32 boughtNum_; // 0x20
		::System::UInt32 itemConfigId_; // 0x24
		::System::Boolean isHostOnly_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 price_; // 0x2C
		::System::UInt32 costTokenId_; // 0x30
		::System::UInt32 nextRefreshTime_; // 0x34
		::System::UInt32 originalPrice_; // 0x38
		::System::UInt32 goodsId_; // 0x3C
		::System::UInt32 limitNum_; // 0x40
		::System::UInt32 sourceOwnerUid_; // 0x44

		::System::Void _ctor(::Proto::ShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_NextRefreshTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_NEXTREFRESHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsHostOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_ISHOSTONLY_OFFSET))(this);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_GOODSID_OFFSET))(this);
		}

		::System::Void set_CostTokenId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_COSTTOKENID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OriginalPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_ORIGINALPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceOwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_SOURCEOWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsHostOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_ISHOSTONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_BoughtNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_BOUGHTNUM_OFFSET))(this);
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OriginalPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_ORIGINALPRICE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_Discount()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_DISCOUNT_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::miHoYo::HYG::ExcelData::BItemCfg get_cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_CFG_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::ShopGoodsData* CreateInstance()
		{
			return ((::Proto::ShopGoodsData*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CostTokenId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_COSTTOKENID_OFFSET))(this);
		}

		::Proto::ShopGoodsData* Clone()
		{
			return ((::Proto::ShopGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_BoughtNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_BOUGHTNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ShopGoodsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LimitNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_LIMITNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NextRefreshTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_NEXTREFRESHTIME_OFFSET))(this);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_SourceOwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_SOURCEOWNERUID_OFFSET))(this);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_PRICE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ShopGoodsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_LimitNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_LIMITNUM_OFFSET))(this);
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BackPackType get_BackPackType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_BACKPACKTYPE_OFFSET))(this);
		}

		::System::Int32 get_StockNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPGOODSDATA_GET_STOCKNUM_OFFSET))(this);
		}
	};
}
