#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerNicknameCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x684EAB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x684E350)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x684F280)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x684EF30)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x684E900)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x684E8F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x684EF20)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x684E620)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x684E930)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x684E2B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x684F1B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x684F040)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x684ECE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x684E940)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x684EB50)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x684E140)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x684EDB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x684E420)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x684E760)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x684E6A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerNicknameCfgTable_TypeDefinitionIndex = 31721;

	struct alignas(4) BPlayerNicknameCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerNicknameCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerNicknameCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BPlayerNicknameCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 B19C2ED150CD1A7C)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerNicknameCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E, B19C2ED150CD1A7C);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable, ::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable, ::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfg>* GetRows_1(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFGTABLE_GETROWS_1_OFFSET))(this, BEBEE30ED7FDF57E);
		}
	};
}
