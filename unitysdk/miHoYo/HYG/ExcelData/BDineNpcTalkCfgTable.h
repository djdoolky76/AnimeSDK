#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDineNpcTalkCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AC6BA0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6AC7AA0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6AC75C0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6AC6A90)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6AC71F0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6AC75B0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6AC7220)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6AC6C40)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6AC77B0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6AC7230)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AC72D0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6AC6E50)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AC7930)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6AC7120)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6AC6CC0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6AC77C0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6AC7440)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6AC6F20)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6AC7B70)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6AC76F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDineNpcTalkCfgTable_TypeDefinitionIndex = 33268;

	struct alignas(4) BDineNpcTalkCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BDineNpcTalkCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 FFB0765C8DA3FF54)
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcTalkCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, FFB0765C8DA3FF54);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable, ::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDineNpcTalkCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcTalkCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable, ::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
