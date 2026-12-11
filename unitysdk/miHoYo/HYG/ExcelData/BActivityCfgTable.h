#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71C53D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71C59D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71C4C60)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71C4E30)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x71C4E60)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71C50D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71C5470)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71C5AA0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71C50E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71C5660)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71C5300)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71C54F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71C4E70)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x71C5180)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71C57D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71C4F40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x71C4D70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityCfgTable_TypeDefinitionIndex = 36384;

	struct alignas(4) BActivityCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCfgTable, ::miHoYo::HYG::ExcelData::BActivityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BActivityCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCfgTable, ::miHoYo::HYG::ExcelData::BActivityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BActivityCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
