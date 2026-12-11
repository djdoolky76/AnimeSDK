#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScenePrefabChangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x753FC30)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x75403A0)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x75406C0)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7540120)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7540470)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x753FFA0)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x753FCD0)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x753FB80)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x753FB90)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x753FFB0)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x753FD50)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7540550)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7540480)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x753FE20)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x753F980)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7540150)
#define MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x75402E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BScenePrefabChangeCfgTable_TypeDefinitionIndex = 37973;

	struct alignas(4) BScenePrefabChangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BScenePrefabChangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BScenePrefabChangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable, ::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BScenePrefabChangeCfg RowsByKey(::System::UInt32 AC7FC5637EB437F0)
		{
			return ((::miHoYo::HYG::ExcelData::BScenePrefabChangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, AC7FC5637EB437F0);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable, ::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScenePrefabChangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScenePrefabChangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEPREFABCHANGECFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
