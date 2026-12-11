#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityPageCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A9AD10)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A9ADE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6A9AED0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A9A8D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A9AA00)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A9AEB0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A9B0B0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A9A330)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A9AEC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A9A6C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A9B0C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A9A760)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A9AFE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A9A1C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A9A3B0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6A9ABA0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6A9AA30)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A99FC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A9A530)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A99F00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityPageCfgTable_TypeDefinitionIndex = 33187;

	struct alignas(4) BActivityPageCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BActivityPageCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityPageCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityPageCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityPageCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityPageCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityPageCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BActivityPageCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityPageCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BActivityPageCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityPageCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityPageCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityPageCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityPageCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityPageCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityPageCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityPageCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityPageCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityPageCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityPageCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityPageCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityPageCfgTable, ::miHoYo::HYG::ExcelData::BActivityPageCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityPageCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityPageCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityPageCfgTable, ::miHoYo::HYG::ExcelData::BActivityPageCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYPAGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
