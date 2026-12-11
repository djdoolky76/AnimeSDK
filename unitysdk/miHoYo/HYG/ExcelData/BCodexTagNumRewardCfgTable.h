#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexTagNumRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72BEE50)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72BEBE0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x72BEAD0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x72BEAA0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x72BE7C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72BECB0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72BE460)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x72BE4E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x72BE4F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72BE9D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72BE590)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72BE2F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72BE220)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x72BE0A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x72BE7D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72BECC0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x72BE700)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexTagNumRewardCfgTable_TypeDefinitionIndex = 36915;

	struct alignas(4) BCodexTagNumRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable, ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable, ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
