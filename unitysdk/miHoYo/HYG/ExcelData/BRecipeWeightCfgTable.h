#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeWeightCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67F4960)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67F4D50)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67F4FB0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67F5240)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67F5230)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67F4FA0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67F4A00)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67F4950)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67F5190)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67F53E0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67F4A80)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67F5270)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67F50C0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67F4E20)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67F4B50)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67F4700)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67F4890)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRecipeWeightCfgTable_TypeDefinitionIndex = 26638;

	struct alignas(4) BRecipeWeightCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable, ::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BRecipeWeightCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeWeightCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecipeWeightCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeWeightCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable, ::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
