#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReactionCardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x639E2D0)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x639E500)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x639D9F0)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x639E5D0)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x639E6A0)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x639E370)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x639DB00)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x639DC40)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x639E600)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x639E130)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x639DDC0)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x639E200)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x639DC50)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x639E380)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x639DF30)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x639E6B0)
#define MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x639DB80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BReactionCardCfgTable_TypeDefinitionIndex = 29297;

	struct alignas(4) BReactionCardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReactionCardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReactionCardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BReactionCardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReactionCardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReactionCardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReactionCardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BReactionCardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReactionCardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReactionCardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReactionCardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BReactionCardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BReactionCardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BReactionCardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReactionCardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReactionCardCfgTable, ::miHoYo::HYG::ExcelData::BReactionCardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BReactionCardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReactionCardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReactionCardCfgTable, ::miHoYo::HYG::ExcelData::BReactionCardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReactionCardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BReactionCardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BReactionCardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BReactionCardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREACTIONCARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
