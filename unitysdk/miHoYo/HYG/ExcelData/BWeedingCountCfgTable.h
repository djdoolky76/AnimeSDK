#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeedingCountCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x660E950)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x660F160)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x660EE10)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x660F120)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x660F230)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x660F150)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x660E9F0)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x660F310)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x660ECA0)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x660F240)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x660EA70)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x660F4B0)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x660ED40)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x660E7D0)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x660EF20)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x660F320)
#define MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x660EBE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeedingCountCfgTable_TypeDefinitionIndex = 30683;

	struct alignas(4) BWeedingCountCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BWeedingCountCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BWeedingCountCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWeedingCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeedingCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeedingCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeedingCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWeedingCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeedingCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeedingCountCfgTable, ::miHoYo::HYG::ExcelData::BWeedingCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeedingCountCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeedingCountCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeedingCountCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BWeedingCountCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWeedingCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeedingCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeedingCountCfgTable, ::miHoYo::HYG::ExcelData::BWeedingCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BWeedingCountCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeedingCountCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWeedingCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeedingCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeedingCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeedingCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEEDINGCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
