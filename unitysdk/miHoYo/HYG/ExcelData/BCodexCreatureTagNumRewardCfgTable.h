#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexCreatureTagNumRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66C8DE0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66C86A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x66C8580)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x66C8490)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x66C8690)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66C87F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66C8770)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x66C8C50)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x66C8A40)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C88D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66C8800)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C9010)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66C8AE0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66C8C60)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x66C8290)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66C8E80)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x66C84C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexCreatureTagNumRewardCfgTable_TypeDefinitionIndex = 31063;

	struct alignas(4) BCodexCreatureTagNumRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable, ::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable, ::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURETAGNUMREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
