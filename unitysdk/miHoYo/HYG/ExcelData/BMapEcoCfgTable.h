#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMapEcoCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x69A76E0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69A8640)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x69A91A0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x69A78B0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x69A7C00)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x69A78A0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69A8040)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69A7780)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x69A8050)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x69A7800)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69A7B30)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69A79C0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69A9030)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69A7610)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x69A8710)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x69A8C20)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x69A7C30)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x69A8060)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69A83F0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x69A8580)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMapEcoCfgTable_TypeDefinitionIndex = 32539;

	struct alignas(4) BMapEcoCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMapEcoCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMapEcoCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMapEcoCfgTable, ::miHoYo::HYG::ExcelData::BMapEcoCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMapEcoCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMapEcoCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMapEcoCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMapEcoCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMapEcoCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMapEcoCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMapEcoCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMapEcoCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMapEcoCfgTable, ::miHoYo::HYG::ExcelData::BMapEcoCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMapEcoCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMapEcoCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMapEcoCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMapEcoCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMapEcoCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 BA9DBAFE436422B6)
		{
			return ((::miHoYo::HYG::ExcelData::BMapEcoCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, BA9DBAFE436422B6);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMapEcoCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMapEcoCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMapEcoCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMapEcoCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMapEcoCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMapEcoCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}
	};
}
