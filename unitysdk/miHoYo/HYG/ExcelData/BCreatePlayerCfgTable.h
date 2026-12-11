#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatePlayerCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FD4710)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FD58A0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7FD5490)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FD4AA0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FD4A70)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FD53B0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FD4830)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FD47B0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FD4BB0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FD5800)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FD5730)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FD4F30)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FD55C0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FD53C0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FD5230)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7FD4900)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7FD4DC0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FD4BC0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FD50A0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FD4840)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatePlayerCfgTable_TypeDefinitionIndex = 40215;

	struct alignas(4) BCreatePlayerCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 A1201F449943CDAB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A1201F449943CDAB);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatePlayerCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 A1201F449943CDAB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A1201F449943CDAB);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BCreatePlayerCfg RowsByKey(::System::UInt32 A1201F449943CDAB)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ROWSBYKEY_OFFSET))(this, A1201F449943CDAB);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable, ::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg>* GetRows_1(::System::UInt32 A1201F449943CDAB)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GETROWS_1_OFFSET))(this, A1201F449943CDAB);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable, ::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
