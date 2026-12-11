#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScoreBlueprintCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63C9D50)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63C9ED0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x63C9FD0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63C9260)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63C9FA0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63C96E0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63C9560)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63C94E0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63C9EC0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63C96F0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63CA400)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63CA100)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63C9DF0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63C9370)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63CA270)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x63C99E0)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x63C9570)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63C9B50)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63C9790)
#define MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63C9920)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BScoreBlueprintCfgTable_TypeDefinitionIndex = 29402;

	struct alignas(4) BScoreBlueprintCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScoreBlueprintCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScoreBlueprintCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BScoreBlueprintCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BScoreBlueprintCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable, ::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScoreBlueprintCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScoreBlueprintCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BScoreBlueprintCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 B9182A77A7C6CCF3)
		{
			return ((::miHoYo::HYG::ExcelData::BScoreBlueprintCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, B9182A77A7C6CCF3);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable, ::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCOREBLUEPRINTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
