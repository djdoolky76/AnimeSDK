#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFishIslandScoreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6624450)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6624DF0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6624B70)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6624220)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6624070)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6624210)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66244F0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6624200)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6624630)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6624C80)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6624AA0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6624930)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66246D0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6624080)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6624250)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66247A0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6624570)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFishIslandScoreCfgTable_TypeDefinitionIndex = 30734;

	struct alignas(4) BFishIslandScoreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFishIslandScoreCfg RowsByKey(::System::UInt32 F489F8CE4C4D1749)
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandScoreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_ROWSBYKEY_OFFSET))(this, F489F8CE4C4D1749);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFishIslandScoreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandScoreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable, ::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable, ::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
