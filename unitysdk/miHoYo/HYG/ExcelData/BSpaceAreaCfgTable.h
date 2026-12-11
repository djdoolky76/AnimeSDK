#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpaceAreaCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7385B20)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7385370)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7385D40)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x73858A0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7385290)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7385440)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7385210)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7385BC0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7385000)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7385BD0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73852A0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7385A50)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73850A0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x73858D0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7385510)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7385710)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7385450)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpaceAreaCfgTable_TypeDefinitionIndex = 37062;

	struct alignas(4) BSpaceAreaCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable, ::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BSpaceAreaCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSpaceAreaCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpaceAreaCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSpaceAreaCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable, ::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
