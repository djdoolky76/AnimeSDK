#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BProductCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRechargeCoinCfg.h"
#include "unitysdk/miHoYo/HYG/ProductType.h"

namespace System { class String; }

#define MIHOYO_HYG_MALLPRODUCT_GET_BUYTIMES_OFFSET UNITYSDK_OFFSET(0xC540D30)
#define MIHOYO_HYG_MALLPRODUCT_GET_CFG_OFFSET UNITYSDK_OFFSET(0xC53FFA0)
#define MIHOYO_HYG_MALLPRODUCT_GET_ID_OFFSET UNITYSDK_OFFSET(0xC540CB0)
#define MIHOYO_HYG_MALLPRODUCT_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xC540BF0)
#define MIHOYO_HYG_MALLPRODUCT_GET_PRODUCTDEC_OFFSET UNITYSDK_OFFSET(0xC540D00)
#define MIHOYO_HYG_MALLPRODUCT_GET_PRODUCTNAME_OFFSET UNITYSDK_OFFSET(0xC540D20)
#define MIHOYO_HYG_MALLPRODUCT_GET_PRODUCTPRICE_OFFSET UNITYSDK_OFFSET(0xC540BC0)
#define MIHOYO_HYG_MALLPRODUCT_GET_PRODUCTSHOWPRICE_OFFSET UNITYSDK_OFFSET(0xC540BD0)
#define MIHOYO_HYG_MALLPRODUCT_GET_RECHARGECFG_OFFSET UNITYSDK_OFFSET(0xC540D40)
#define MIHOYO_HYG_MALLPRODUCT_GET_TIER_OFFSET UNITYSDK_OFFSET(0xC540CD0)
#define MIHOYO_HYG_MALLPRODUCT_SETCFG_OFFSET UNITYSDK_OFFSET(0xC5400A0)
#define MIHOYO_HYG_MALLPRODUCT_SETDATA_1_OFFSET UNITYSDK_OFFSET(0xC540C00)
#define MIHOYO_HYG_MALLPRODUCT_SETDATA_OFFSET UNITYSDK_OFFSET(0xC53FFC0)
#define MIHOYO_HYG_MALLPRODUCT_SET_BUYTIMES_OFFSET UNITYSDK_OFFSET(0xC540BE0)
#define MIHOYO_HYG_MALLPRODUCT_SET_CFG_OFFSET UNITYSDK_OFFSET(0xC540D10)
#define MIHOYO_HYG_MALLPRODUCT_SET_ID_OFFSET UNITYSDK_OFFSET(0xC540CC0)
#define MIHOYO_HYG_MALLPRODUCT_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xC540D60)
#define MIHOYO_HYG_MALLPRODUCT_SET_PRODUCTDEC_OFFSET UNITYSDK_OFFSET(0xC540CF0)
#define MIHOYO_HYG_MALLPRODUCT_SET_PRODUCTNAME_OFFSET UNITYSDK_OFFSET(0xC540BB0)
#define MIHOYO_HYG_MALLPRODUCT_SET_PRODUCTPRICE_OFFSET UNITYSDK_OFFSET(0xC53FF80)
#define MIHOYO_HYG_MALLPRODUCT_SET_PRODUCTSHOWPRICE_OFFSET UNITYSDK_OFFSET(0xC53FF90)
#define MIHOYO_HYG_MALLPRODUCT_SET_RECHARGECFG_OFFSET UNITYSDK_OFFSET(0xC53FED0)
#define MIHOYO_HYG_MALLPRODUCT_SET_TIER_OFFSET UNITYSDK_OFFSET(0xC540CE0)
#define MIHOYO_HYG_MALLPRODUCT_UPDATEBUYTIMES_OFFSET UNITYSDK_OFFSET(0xC53FEE0)
#define MIHOYO_HYG_MALLPRODUCT__CTOR_OFFSET UNITYSDK_OFFSET(0xC540080)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MallProduct_TypeDefinitionIndex = 1422;

	class MallProduct : public ::System::Object
	{
	public:
		::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg> _rechargeCfg_k__BackingField; // 0x10
		::System::Byte _padding0[0x10];
		::System::String* _productShowPrice_k__BackingField; // 0x28
		::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg> _cfg_k__BackingField; // 0x30
		::System::Byte _padding1[0x10];
		::System::String* _productDec_k__BackingField; // 0x48
		::System::String* _productName_k__BackingField; // 0x50
		::System::String* _tier_k__BackingField; // 0x58
		::System::String* _id_k__BackingField; // 0x60
		::System::Int32 _productPrice_k__BackingField; // 0x68
		::System::Int32 _order_k__BackingField; // 0x6C
		::miHoYo::HYG::ProductType productType; // 0x70
		::System::UInt32 _buyTimes_k__BackingField; // 0x74

		::System::Void _ctor(::System::String* F91819856C862CCF, ::System::String* EA19F7EF1FB162EC, ::miHoYo::HYG::ProductType F001312809ED3B48, ::System::UInt32 AF1FAF9FCCA5BFB8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::miHoYo::HYG::ProductType, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT__CTOR_OFFSET))(this, F91819856C862CCF, EA19F7EF1FB162EC, F001312809ED3B48, AF1FAF9FCCA5BFB8);
		}

		::System::Void set_rechargeCfg(::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_RECHARGECFG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateBuyTimes(::System::UInt32 AF1FAF9FCCA5BFB8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_UPDATEBUYTIMES_OFFSET))(this, AF1FAF9FCCA5BFB8);
		}

		::System::Void set_productPrice(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_PRODUCTPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_productShowPrice(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_PRODUCTSHOWPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg> get_cfg()
		{
			return ((::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_CFG_OFFSET))(this);
		}

		::System::Void SetData(::System::Int32 E880D4D45DCEB74C, ::System::String* E0ACF4DD4CC3CEBD, ::System::String* E1FD343A2FE67F0B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SETDATA_OFFSET))(this, E880D4D45DCEB74C, E0ACF4DD4CC3CEBD, E1FD343A2FE67F0B);
		}

		::System::Void set_productName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_PRODUCTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_productPrice()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_PRODUCTPRICE_OFFSET))(this);
		}

		::System::String* get_productShowPrice()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_PRODUCTSHOWPRICE_OFFSET))(this);
		}

		::System::Void set_buyTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_BUYTIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_order()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_ORDER_OFFSET))(this);
		}

		::System::Void SetData_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SETDATA_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* get_id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_ID_OFFSET))(this);
		}

		::System::Void set_id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_tier()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_TIER_OFFSET))(this);
		}

		::System::Void set_tier(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_TIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_productDec(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_PRODUCTDEC_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_productDec()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_PRODUCTDEC_OFFSET))(this);
		}

		::System::Void SetCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SETCFG_OFFSET))(this);
		}

		::System::Void set_cfg(::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_CFG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_productName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_PRODUCTNAME_OFFSET))(this);
		}

		::System::UInt32 get_buyTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_BUYTIMES_OFFSET))(this);
		}

		::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg> get_rechargeCfg()
		{
			return ((::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_GET_RECHARGECFG_OFFSET))(this);
		}

		::System::Void set_order(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLPRODUCT_SET_ORDER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
