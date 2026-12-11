#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaLayerCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E62920)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E62D50)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E62AD0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E629D0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E62AC0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E629C0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E628A0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E62720)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E62480)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E63070)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E62BE0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E62E20)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E62730)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E62EF0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E62520)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E63140)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E62A00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStellarSeaLayerCfgTable_TypeDefinitionIndex = 27429;

	struct alignas(4) BStellarSeaLayerCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaLayerCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaLayerCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaLayerCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaLayerCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStellarSeaLayerCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaLayerCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEALAYERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
