#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarSettleConditionTagCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E59BD0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E59C70)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E59690)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E59920)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E59BC0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E58EF0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E59070)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E59BB0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E59260)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E59500)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E590F0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E59950)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E58F00)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E597A0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E59300)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E59A20)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E595D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarSettleConditionTagCfgTable_TypeDefinitionIndex = 27412;

	struct alignas(4) BStarSettleConditionTagCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable, ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable, ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
