#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayBlueprintLetterCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8158B00)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8158F80)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8158750)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8159290)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8158AF0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8158BA0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8158870)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8158860)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81586B0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8158E10)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8158D40)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8159120)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8159050)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8158470)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81588F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8158BB0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81585F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBirthdayBlueprintLetterCfgTable_TypeDefinitionIndex = 27886;

	struct alignas(4) BBirthdayBlueprintLetterCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable, ::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable, ::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYBLUEPRINTLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
