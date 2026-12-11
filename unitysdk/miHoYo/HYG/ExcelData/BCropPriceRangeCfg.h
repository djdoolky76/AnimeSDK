#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6852440)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6851E50)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68526C0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6851B90)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET_PRICEMAX_OFFSET UNITYSDK_OFFSET(0x6851A70)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET_PRICEMIN_OFFSET UNITYSDK_OFFSET(0x6851DB0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68525E0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6852430)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6851B10)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6851DA0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68525F0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6851C30)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6852810)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6852510)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68522A0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6851F20)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6851FE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropPriceRangeCfg_TypeDefinitionIndex = 31729;

	struct alignas(4) BCropPriceRangeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_pricemax()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET_PRICEMAX_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropPriceRangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPriceRangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_pricemin()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET_PRICEMIN_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropPriceRangeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPriceRangeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropPriceRangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPriceRangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPriceRangeCfg, ::miHoYo::HYG::ExcelData::BCropPriceRangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropPriceRangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPriceRangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPriceRangeCfg, ::miHoYo::HYG::ExcelData::BCropPriceRangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropPriceRangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPriceRangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCropPriceRangeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPriceRangeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
