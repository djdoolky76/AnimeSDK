#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerHomeScoreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D24970)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D24EC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7D25100)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7D24C30)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D25510)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D24B50)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D24A10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D24EB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7D248D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D24F90)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D24B60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D253A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D24C60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7D24D30)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7D25520)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D25210)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7D24A90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerHomeScoreCfgTable_TypeDefinitionIndex = 38869;

	struct alignas(4) BPlayerHomeScoreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable, ::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable, ::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHOMESCORECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
