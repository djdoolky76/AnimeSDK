#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDyeableFurnCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D52E50)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D52FC0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D535E0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D532A0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D52B90)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D532D0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D52D10)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D53290)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D52970)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D532E0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D52EF0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D536F0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D52BA0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D52A10)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D53090)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D53450)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D52D90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDyeableFurnCfgTable_TypeDefinitionIndex = 34504;

	struct alignas(4) BDyeableFurnCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDyeableFurnCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDyeableFurnCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable, ::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDyeableFurnCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDyeableFurnCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable, ::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
