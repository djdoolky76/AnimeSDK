#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcVisitTalkCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EFD7E0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EFE2D0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7EFDCF0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7EFD900)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7EFE1D0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EFE050)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EFD150)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EFD880)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EFD140)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7EFDE20)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EFE200)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EFE060)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EFDB80)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EFD590)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7EFD660)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7EFD220)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7EFDA10)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7EFD390)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EFDEC0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7EFD160)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcVisitTalkCfgTable_TypeDefinitionIndex = 39684;

	struct alignas(4) BNpcVisitTalkCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable, ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable, ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
