#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E1AD70)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E1B120)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E1A720)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7E1B1F0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET_COINID_OFFSET UNITYSDK_OFFSET(0x7E1A1D0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET_EXCHANGECOINID_OFFSET UNITYSDK_OFFSET(0x7E1A950)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET_EXCHANGERATE_OFFSET UNITYSDK_OFFSET(0x7E1B420)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E1A940)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E1B410)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E1A6A0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E1B400)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E1B4C0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E1AFB0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E1AE40)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E1A870)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E1A510)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E1B340)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E1A9F0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E1A270)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E1B590)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCoinExchangeCfg_TypeDefinitionIndex = 39426;

	struct alignas(4) BCoinExchangeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_coinid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET_COINID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E12176D443E51E87, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E12176D443E51E87, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCoinExchangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoinExchangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinExchangeCfg, ::miHoYo::HYG::ExcelData::BCoinExchangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_exchangecoinid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET_EXCHANGECOINID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCoinExchangeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E12176D443E51E87, ::System::UInt32 A964B978D3D15F4E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinExchangeCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E12176D443E51E87, A964B978D3D15F4E, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCoinExchangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinExchangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCoinExchangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinExchangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCoinExchangeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinExchangeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Single get_exchangerate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_GET_EXCHANGERATE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCoinExchangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoinExchangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinExchangeCfg, ::miHoYo::HYG::ExcelData::BCoinExchangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E12176D443E51E87, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E12176D443E51E87, FA2DC7BEF762974A);
		}
	};
}
