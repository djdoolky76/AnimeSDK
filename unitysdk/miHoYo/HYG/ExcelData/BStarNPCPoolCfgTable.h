#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarNPCPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F67EA0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F676E0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6F675B0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6F66E80)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6F67A00)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F679F0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F67F40)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F67190)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F67F50)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6F67BC0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F67920)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F677B0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F67DD0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F67C60)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6F66CF0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6F672D0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6F67440)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6F66F90)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F67A30)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6F67210)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarNPCPoolCfgTable_TypeDefinitionIndex = 35025;

	struct alignas(4) BStarNPCPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BStarNPCPoolCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCPoolCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, BEBEE30ED7FDF57E);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarNPCPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable, ::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable, ::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
