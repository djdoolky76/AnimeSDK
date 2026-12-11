#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootStepRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE5810)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FE5420)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FE54F0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FE6240)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FE5D30)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FE5800)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FE58B0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FE5D20)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FE5EB0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FE5D40)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FE5C50)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FE5F50)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FE5930)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FE60C0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FE5600)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FE5A00)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FE5B90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFootStepRewardCfgTable_TypeDefinitionIndex = 40257;

	struct alignas(4) BFootStepRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFootStepRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable, ::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable, ::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFootStepRewardCfg RowsByKey(::System::UInt32 A304563C19C0F5A9)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, A304563C19C0F5A9);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
