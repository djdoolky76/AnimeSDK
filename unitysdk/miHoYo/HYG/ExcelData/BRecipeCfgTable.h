#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E79810)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E79740)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E78BE0)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E79440)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E78D90)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E792B0)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E78A80)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E78B00)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E790A0)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E79470)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E79140)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E78F30)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E78B10)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E792C0)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E79540)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E78DA0)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E78CD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRecipeCfgTable_TypeDefinitionIndex = 27485;

	struct alignas(4) BRecipeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRecipeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecipeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeCfgTable, ::miHoYo::HYG::ExcelData::BRecipeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRecipeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRecipeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRecipeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRecipeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRecipeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecipeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRecipeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecipeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeCfgTable, ::miHoYo::HYG::ExcelData::BRecipeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BRecipeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
