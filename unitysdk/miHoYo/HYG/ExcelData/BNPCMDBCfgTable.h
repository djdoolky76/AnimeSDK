#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCMDBCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7545A80)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7545F20)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x75464D0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x75460E0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7545FF0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x75460D0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7545B20)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7545BA0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7545C80)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7546360)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7546000)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x75465E0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7545BB0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7546750)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7545D20)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7546110)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x75462A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCMDBCfgTable_TypeDefinitionIndex = 37977;

	struct alignas(4) BNPCMDBCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCMDBCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCMDBCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCMDBCfgTable, ::miHoYo::HYG::ExcelData::BNPCMDBCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCMDBCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCMDBCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCMDBCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCMDBCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCMDBCfgTable, ::miHoYo::HYG::ExcelData::BNPCMDBCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCMDBCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCMDBCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCMDBCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCMDBCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCMDBCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCMDBCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNPCMDBCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCMDBCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}
	};
}
