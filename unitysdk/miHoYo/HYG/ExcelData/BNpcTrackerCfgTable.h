#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTrackerCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66DB400)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66DB650)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x66DB950)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x66DBF60)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x66DBBE0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66DB570)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66DB380)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x66DB580)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x66DB8B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66DB210)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66DB140)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66DBBF0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66DB4A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66DBA60)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x66DBD60)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66DB720)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x66DB590)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcTrackerCfgTable_TypeDefinitionIndex = 31100;

	struct alignas(4) BNpcTrackerCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable, ::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable, ::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTrackerCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTrackerCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcTrackerCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTrackerCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
