#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_DESC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7AA80)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_DESC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E7B730)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7B7F0)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E7AD30)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E7AFF0)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_BASENUM_OFFSET UNITYSDK_OFFSET(0x7E7AC50)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_BONUS_OFFSET UNITYSDK_OFFSET(0x7E7B140)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7E7ABB0)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x7E7B1E0)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_FIRSTTIMEBONUS_OFFSET UNITYSDK_OFFSET(0x7E7C0B0)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x7E7BA60)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_PRICETIER_OFFSET UNITYSDK_OFFSET(0x7E7B950)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_TIERICON_OFFSET UNITYSDK_OFFSET(0x7E7ACF0)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E7C150)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E7B940)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E7B8C0)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E7BB00)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E7BF40)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E7BC80)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E7BB10)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E7B990)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_PRICETIER_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7BD50)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_PRICETIER_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E7AF30)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_TIERICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7AE00)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_TIERICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E7BE80)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E7B4E0)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E7B670)
#define MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E7B220)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRechargeCoinCfg_TypeDefinitionIndex = 27490;

	struct alignas(4) BRechargeCoinCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean desc_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_DESC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_configid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_basenum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_BASENUM_OFFSET))(this);
		}

		::System::String* get_tiericon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_TIERICON_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean tiericon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_TIERICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean pricetier_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_PRICETIER_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_bonus()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_BONUS_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_DESC_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRechargeCoinCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FB926EDAA032B04A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRechargeCoinCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FB926EDAA032B04A, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BRechargeCoinCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRechargeCoinCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean desc_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_DESC_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_pricetier()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_PRICETIER_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRechargeCoinCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRechargeCoinCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRechargeCoinCfg, ::miHoYo::HYG::ExcelData::BRechargeCoinCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_order()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_ORDER_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRechargeCoinCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRechargeCoinCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRechargeCoinCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRechargeCoinCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRechargeCoinCfg, ::miHoYo::HYG::ExcelData::BRechargeCoinCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean pricetier_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_PRICETIER_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tiericon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_TIERICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRechargeCoinCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRechargeCoinCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRechargeCoinCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_firsttimebonus()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET_FIRSTTIMEBONUS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECHARGECOINCFG_GET___BB_OFFSET))(this);
		}
	};
}
