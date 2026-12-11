#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThidClassifyFeatureCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A36D80)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A36FD0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A36610)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A370A0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A36280)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A36EF0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A36930)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A36D70)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A36720)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A36E20)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A36C00)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A36F00)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A367C0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A36490)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A36290)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A369B0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A36B40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThidClassifyFeatureCfgTable_TypeDefinitionIndex = 32929;

	struct alignas(4) BThidClassifyFeatureCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg RowsByKey(::System::UInt32 F75578D81EB0CBCA)
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_ROWSBYKEY_OFFSET))(this, F75578D81EB0CBCA);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable, ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable, ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
