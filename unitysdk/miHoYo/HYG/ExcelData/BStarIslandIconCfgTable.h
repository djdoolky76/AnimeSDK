#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarIslandIconCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D03BB0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D03D60)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D03C50)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D03ED0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D04590)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D03820)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D03A60)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D03F00)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D03E30)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D03F10)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D03AE0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D038F0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D03750)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D04410)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D04210)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D04080)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D03830)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarIslandIconCfgTable_TypeDefinitionIndex = 34334;

	struct alignas(4) BStarIslandIconCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable, ::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable, ::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarIslandIconCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandIconCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BStarIslandIconCfg RowsByKey(::System::UInt32 FE73D37582580A45)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandIconCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_ROWSBYKEY_OFFSET))(this, FE73D37582580A45);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
