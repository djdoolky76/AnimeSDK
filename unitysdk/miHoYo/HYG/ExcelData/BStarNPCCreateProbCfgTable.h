#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarNPCCreateProbCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x663D5E0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x663DA40)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x663D400)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x663D3D0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x663D3C0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x663D680)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x663D1C0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x663D3B0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x663D810)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x663D8B0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x663D050)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x663D510)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x663D240)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x663D690)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x663CE50)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x663DB10)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x663D980)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarNPCCreateProbCfgTable_TypeDefinitionIndex = 30800;

	struct alignas(4) BStarNPCCreateProbCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable, ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg RowsByKey(::System::UInt32 A964712E4DB11925)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_ROWSBYKEY_OFFSET))(this, A964712E4DB11925);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable, ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
