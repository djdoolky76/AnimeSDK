#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHousePrefabChangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64BA150)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x64BA1F0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x64BA040)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x64BA010)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x64BA4C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64B9B60)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x64B97F0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x64B9B70)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x64B9870)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64B9F40)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64B9C50)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64B9B80)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64B9680)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x64B9DC0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x64BA2C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64B9910)
#define MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x64B9AA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHousePrefabChangeCfgTable_TypeDefinitionIndex = 29800;

	struct alignas(4) BHousePrefabChangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable, ::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BHousePrefabChangeCfg RowsByKey(::System::UInt32 AC7FC5637EB437F0)
		{
			return ((::miHoYo::HYG::ExcelData::BHousePrefabChangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, AC7FC5637EB437F0);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable, ::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHousePrefabChangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHousePrefabChangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHousePrefabChangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHousePrefabChangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEPREFABCHANGECFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
