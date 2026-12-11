#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBestieImpressionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA8ED0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DA9480)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6DA91B0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6DA9450)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DA92D0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DA92C0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DA8E50)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DA9550)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6DA92E0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DA9380)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DA8CE0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DA9040)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DA8F70)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6DA9820)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6DA9620)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DA99A0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6DA9560)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBestieImpressionCfgTable_TypeDefinitionIndex = 26934;

	struct alignas(4) BBestieImpressionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable, ::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable, ::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BBestieImpressionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieImpressionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BBestieImpressionCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieImpressionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
