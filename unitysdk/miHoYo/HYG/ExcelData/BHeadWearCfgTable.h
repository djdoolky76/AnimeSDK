#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHeadWearCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7211E00)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72117C0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x72112E0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7211EA0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7212050)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7212040)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7211A10)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7211890)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7211D60)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7211C90)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72118A0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7212060)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7211ED0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7211640)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7211A90)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72113F0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7211580)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHeadWearCfgTable_TypeDefinitionIndex = 36568;

	struct alignas(4) BHeadWearCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHeadWearCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHeadWearCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHeadWearCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHeadWearCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BHeadWearCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BHeadWearCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHeadWearCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHeadWearCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHeadWearCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHeadWearCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BHeadWearCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHeadWearCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHeadWearCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHeadWearCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHeadWearCfgTable, ::miHoYo::HYG::ExcelData::BHeadWearCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHeadWearCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHeadWearCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHeadWearCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHeadWearCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHeadWearCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHeadWearCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHeadWearCfgTable, ::miHoYo::HYG::ExcelData::BHeadWearCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
