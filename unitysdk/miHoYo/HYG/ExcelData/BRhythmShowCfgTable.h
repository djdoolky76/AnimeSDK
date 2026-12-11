#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmShowCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63BAD40)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63BA420)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63BA4F0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63BAA50)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63BAE80)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63BAA40)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63BABF0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63BAE90)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63BADE0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63BAC70)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63BAA80)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63BB100)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63BAEA0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63BA800)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63BA600)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63BAF70)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63BA980)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmShowCfgTable_TypeDefinitionIndex = 29379;

	struct alignas(4) BRhythmShowCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmShowCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmShowCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmShowCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BRhythmShowCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmShowCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmShowCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmShowCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowCfgTable, ::miHoYo::HYG::ExcelData::BRhythmShowCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmShowCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmShowCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowCfgTable, ::miHoYo::HYG::ExcelData::BRhythmShowCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BRhythmShowCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmShowCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
