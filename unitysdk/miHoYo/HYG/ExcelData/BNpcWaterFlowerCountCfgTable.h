#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcWaterFlowerCountCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BE530)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81BEC80)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81BE810)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x81BE920)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81BE680)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81BE950)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81BE600)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81BE690)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81BEE20)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81BED50)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81BE6A0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81BEEC0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81BEBB0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x81BE1B0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81BE330)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81BE960)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81BEAF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcWaterFlowerCountCfgTable_TypeDefinitionIndex = 28113;

	struct alignas(4) BNpcWaterFlowerCountCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable, ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable, ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
