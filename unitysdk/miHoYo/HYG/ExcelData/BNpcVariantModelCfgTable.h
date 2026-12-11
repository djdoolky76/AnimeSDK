#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcVariantModelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63A9800)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63A9270)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63A9420)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63A97D0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63A9260)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63A8F30)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63A8D40)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63A9410)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63A9530)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63A9340)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63A8BD0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63A9190)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63A8DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63A98D0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63A95D0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63A8F40)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63A90D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcVariantModelCfgTable_TypeDefinitionIndex = 29319;

	struct alignas(4) BNpcVariantModelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable, ::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable, ::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcVariantModelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVariantModelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BNpcVariantModelCfg RowsByKey(::System::UInt32 B19C2ED150CD1A7C)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVariantModelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFGTABLE_ROWSBYKEY_OFFSET))(this, B19C2ED150CD1A7C);
		}
	};
}
