#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRandomDropCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C63440)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C634E0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6C62F10)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C62980)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C63040)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C63070)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C632C0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C62900)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C63210)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C63220)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C62B60)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C62790)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C62DA0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C62A90)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C62350)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6C632D0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6C62C30)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C624D0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C63080)
#define MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C626D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRandomDropCfgTable_TypeDefinitionIndex = 33942;

	struct alignas(4) BRandomDropCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BRandomDropCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BRandomDropCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BRandomDropCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRandomDropCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRandomDropCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRandomDropCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRandomDropCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRandomDropCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRandomDropCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRandomDropCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRandomDropCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRandomDropCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRandomDropCfgTable, ::miHoYo::HYG::ExcelData::BRandomDropCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRandomDropCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRandomDropCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRandomDropCfgTable, ::miHoYo::HYG::ExcelData::BRandomDropCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRandomDropCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRandomDropCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRandomDropCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRandomDropCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRandomDropCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRandomDropCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRandomDropCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRandomDropCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMDROPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
