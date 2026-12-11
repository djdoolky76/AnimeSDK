#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BChatCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE67A0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DE64F0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6DE6850)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6DE6690)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6DE6E70)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DE6EA0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DE6840)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DE5DC0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DE6090)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6DE62E0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DE6170)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DE60A0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DE65C0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DE5C50)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6DE6AF0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6DE6980)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6DE6380)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6DE6C70)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DE5E40)
#define MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6DE5FD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BChatCfgTable_TypeDefinitionIndex = 34572;

	struct alignas(4) BChatCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BChatCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChatCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChatCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChatCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BChatCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BChatCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BChatCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BChatCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChatCfgTable, ::miHoYo::HYG::ExcelData::BChatCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BChatCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChatCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChatCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChatCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F78A31E4628B54B0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F78A31E4628B54B0);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BChatCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BChatCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChatCfgTable, ::miHoYo::HYG::ExcelData::BChatCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BChatCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BChatCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BChatCfg>* GetRows_1(::System::UInt32 F78A31E4628B54B0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BChatCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GETROWS_1_OFFSET))(this, F78A31E4628B54B0);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F78A31E4628B54B0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F78A31E4628B54B0);
		}

		::miHoYo::HYG::ExcelData::BChatCfg RowsByKey(::System::UInt32 F78A31E4628B54B0)
		{
			return ((::miHoYo::HYG::ExcelData::BChatCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ROWSBYKEY_OFFSET))(this, F78A31E4628B54B0);
		}

		::miHoYo::HYG::ExcelData::BChatCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BChatCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
