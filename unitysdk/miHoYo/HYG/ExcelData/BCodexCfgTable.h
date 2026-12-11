#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x707D1C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x707D4F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x707CF20)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x707DA60)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x707CF10)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x707D030)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x707D260)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x707DA50)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x707D450)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x707D980)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x707D5C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x707DC90)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x707D2E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x707D040)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x707DA90)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x707D730)
#define MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x707D8C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexCfgTable_TypeDefinitionIndex = 35628;

	struct alignas(4) BCodexCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCodexCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCfgTable, ::miHoYo::HYG::ExcelData::BCodexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCfgTable, ::miHoYo::HYG::ExcelData::BCodexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
