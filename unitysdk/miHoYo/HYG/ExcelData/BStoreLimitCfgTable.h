#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreLimitCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D49270)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D49190)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D49080)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D49050)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D49770)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D48BE0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D48930)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D49260)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D48D70)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D48F80)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D489B0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D49310)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D48E10)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D48BF0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D493E0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D495E0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D48B20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreLimitCfgTable_TypeDefinitionIndex = 34481;

	struct alignas(4) BStoreLimitCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreLimitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreLimitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreLimitCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreLimitCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreLimitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreLimitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreLimitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreLimitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreLimitCfgTable, ::miHoYo::HYG::ExcelData::BStoreLimitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreLimitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreLimitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreLimitCfgTable, ::miHoYo::HYG::ExcelData::BStoreLimitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStoreLimitCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreLimitCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BStoreLimitCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreLimitCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
