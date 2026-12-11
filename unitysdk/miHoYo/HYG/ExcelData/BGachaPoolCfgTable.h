#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D00E0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x64CF5D0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x64CFF00)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x64CFD20)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x64CF930)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x64CF920)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64CFEF0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x64CF6A0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x64D06C0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x64CFE50)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64D06D0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64D05F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64D0010)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64CFA20)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x64CFB90)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x64D0180)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x64D0480)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x64CF720)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64D02F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x64CF960)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGachaPoolCfgTable_TypeDefinitionIndex = 29865;

	struct alignas(4) BGachaPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGachaPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGachaPoolCfg RowsByKey(::System::UInt32 A90E0E5CF80B1E26, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPoolCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, A90E0E5CF80B1E26, A49D34EC4D431153);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaPoolCfg>* GetRows(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaPoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GETROWS_OFFSET))(this, A90E0E5CF80B1E26);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaPoolCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGachaPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPoolCfgTable, ::miHoYo::HYG::ExcelData::BGachaPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A90E0E5CF80B1E26);
		}

		/*
		::miHoYo::HYG::ExcelData::BGachaPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A90E0E5CF80B1E26);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGachaPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPoolCfgTable, ::miHoYo::HYG::ExcelData::BGachaPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGachaPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
