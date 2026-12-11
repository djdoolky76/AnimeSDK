#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BToolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E1D350)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E1CF20)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E1D240)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E1D090)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E1D580)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E1D230)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E1CEA0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E1D730)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E1CFF0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E1D590)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E1D0C0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E1D8C0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E1D660)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E1D740)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E1CCA0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E1D3F0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E1CBE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BToolCfgTable_TypeDefinitionIndex = 39434;

	struct alignas(4) BToolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BToolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BToolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BToolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BToolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BToolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BToolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BToolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BToolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BToolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolCfgTable, ::miHoYo::HYG::ExcelData::BToolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BToolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BToolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolCfgTable, ::miHoYo::HYG::ExcelData::BToolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BToolCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BToolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BToolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
