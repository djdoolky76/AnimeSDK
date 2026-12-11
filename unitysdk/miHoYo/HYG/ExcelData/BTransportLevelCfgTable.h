#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTransportLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C8800)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72C95D0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x72C96A0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x72C8F20)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x72C92B0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x72C92E0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72C8540)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72C88A0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x72C87F0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x72C8550)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C91E0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72C8AB0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C9460)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72C8920)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x72C8C20)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x72C8DB0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x72C92F0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x72C85F0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72C9050)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x72C89F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTransportLevelCfgTable_TypeDefinitionIndex = 36935;

	struct alignas(4) BTransportLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTransportLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTransportLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTransportLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportLevelCfgTable, ::miHoYo::HYG::ExcelData::BTransportLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTransportLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BTransportLevelCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 E582384CC6B4B0A3)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportLevelCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, E582384CC6B4B0A3);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BTransportLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTransportLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTransportLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportLevelCfgTable, ::miHoYo::HYG::ExcelData::BTransportLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTransportLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFGTABLE_GETROWS_1_OFFSET))(this);
		}
	};
}
