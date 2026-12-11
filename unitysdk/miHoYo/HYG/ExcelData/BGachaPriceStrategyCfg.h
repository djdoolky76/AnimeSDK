#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69A5F10)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69A66C0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69A6560)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x69A6B00)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET_COINTYPE_OFFSET UNITYSDK_OFFSET(0x69A72D0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x69A6060)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET_PRICESTRATEGYID_OFFSET UNITYSDK_OFFSET(0x69A6350)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x69A6C50)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69A6D00)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69A66B0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69A5FE0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69A6CF0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69A7200)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69A63F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69A7090)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69A6A30)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69A6100)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x69A6290)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69A6D10)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69A7370)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69A6790)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGachaPriceStrategyCfg_TypeDefinitionIndex = 32536;

	struct alignas(4) BGachaPriceStrategyCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET_INDEX_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_pricestrategyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET_PRICESTRATEGYID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FE8821945FEF4816, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, FE8821945FEF4816, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg, ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 get_price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET_PRICE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FE8821945FEF4816, ::System::UInt32 A49D34EC4D431153, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FE8821945FEF4816, A49D34EC4D431153, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg, ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_cointype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET_COINTYPE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FE8821945FEF4816, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, FE8821945FEF4816, FA2DC7BEF762974A);
		}
	};
}
