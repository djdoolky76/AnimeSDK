#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDropCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7411EA0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7411CF0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7411180)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7410E50)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7411150)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7411DC0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74116E0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74110D0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74116D0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7411630)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7411C20)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7411940)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7411DD0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7410F60)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74114B0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7410CE0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7411AB0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74112B0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74116F0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7411880)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDropCfgTable_TypeDefinitionIndex = 37347;

	struct alignas(4) BDropCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDropCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDropCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDropCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDropCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDropCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BDropCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDropCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BDropCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDropCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDropCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDropCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDropCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDropCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropCfgTable, ::miHoYo::HYG::ExcelData::BDropCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDropCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropCfgTable, ::miHoYo::HYG::ExcelData::BDropCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
