#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropMutantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F59720)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F59A20)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6F59CF0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6F599E0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F59A10)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F5A010)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F597F0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F5A020)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6F59F70)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F5A030)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F59E00)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F5A100)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F59870)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6F59350)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6F59AF0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F59590)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6F594D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropMutantCfgTable_TypeDefinitionIndex = 34992;

	struct alignas(4) BCropMutantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BCropMutantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropMutantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropMutantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropMutantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropMutantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropMutantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropMutantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropMutantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCfgTable, ::miHoYo::HYG::ExcelData::BCropMutantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropMutantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCfgTable, ::miHoYo::HYG::ExcelData::BCropMutantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
