#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecWeightCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BEBAE0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BEC3E0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6BEBDD0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6BEBAB0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BEBC40)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BEB930)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BEB660)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BEB920)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6BEC1B0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BEB850)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BEB6E0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BEBEE0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BEB940)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6BEBC50)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6BEBFB0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BEC250)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6BEBB80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRecWeightCfgTable_TypeDefinitionIndex = 33645;

	struct alignas(4) BRecWeightCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRecWeightCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecWeightCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecWeightCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecWeightCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRecWeightCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecWeightCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecWeightCfgTable, ::miHoYo::HYG::ExcelData::BRecWeightCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRecWeightCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecWeightCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecWeightCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecWeightCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecWeightCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BRecWeightCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRecWeightCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRecWeightCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRecWeightCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecWeightCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecWeightCfgTable, ::miHoYo::HYG::ExcelData::BRecWeightCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BRecWeightCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRecWeightCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRecWeightCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecWeightCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
