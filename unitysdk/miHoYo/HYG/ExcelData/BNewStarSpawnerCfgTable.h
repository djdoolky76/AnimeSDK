#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewStarSpawnerCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D3E50)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69D3A60)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x69D37E0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x69D3EF0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x69D3F20)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69D4190)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69D3760)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x69D3D80)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x69D3550)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69D3F30)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69D38F0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69D3B30)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69D35F0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x69D3C00)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x69D41A0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69D4000)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x69D3D90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewStarSpawnerCfgTable_TypeDefinitionIndex = 32678;

	struct alignas(4) BNewStarSpawnerCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable, ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg RowsByKey(::System::UInt32 ECC79A2A91117FDC)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_ROWSBYKEY_OFFSET))(this, ECC79A2A91117FDC);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable, ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
