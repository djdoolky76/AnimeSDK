#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCoinExchangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CA9B20)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CA9E70)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7CA9F40)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CA9D60)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CA9BC0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CA9320)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CAA410)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CA9330)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CAA200)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CA9910)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CA99B0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CA9520)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CAA420)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CA95F0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CAA070)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7CA9BF0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7CA93B0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CAA210)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CA96C0)
#define MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CA9850)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCoinExchangeCfgTable_TypeDefinitionIndex = 38570;

	struct alignas(4) BCoinExchangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 E12176D443E51E87)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, E12176D443E51E87);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable, ::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable, ::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 E12176D443E51E87)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, E12176D443E51E87);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfg>* GetRows_1(::System::UInt32 E12176D443E51E87)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GETROWS_1_OFFSET))(this, E12176D443E51E87);
		}

		::miHoYo::HYG::ExcelData::BCoinExchangeCfg RowsByKey(::System::UInt32 E12176D443E51E87, ::System::UInt32 A964B978D3D15F4E)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinExchangeCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, E12176D443E51E87, A964B978D3D15F4E);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCoinExchangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinExchangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINEXCHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
