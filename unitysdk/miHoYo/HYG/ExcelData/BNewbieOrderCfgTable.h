#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewbieOrderCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8267840)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82683A0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8267990)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8267AB0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8267BB0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8267AA0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8267910)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8268010)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8268300)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8268020)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8267AE0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8268190)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8267F40)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8267BC0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8267D40)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82675F0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8267780)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewbieOrderCfgTable_TypeDefinitionIndex = 28506;

	struct alignas(4) BNewbieOrderCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable, ::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNewbieOrderCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNewbieOrderCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BNewbieOrderCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNewbieOrderCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable, ::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
