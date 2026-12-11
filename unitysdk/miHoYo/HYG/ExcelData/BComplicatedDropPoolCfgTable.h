#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BComplicatedDropPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FEE260)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FEF1B0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7FEE150)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FEE020)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FEEAE0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FEEAD0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FEE870)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FEE300)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FEEF90)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FEF110)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FEEFA0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FEED50)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FEEE20)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FEEB10)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FEE380)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7FEE700)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7FEEBE0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FEE500)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FEE880)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FEEA10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BComplicatedDropPoolCfgTable_TypeDefinitionIndex = 40288;

	struct alignas(4) BComplicatedDropPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable, ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable, ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
