#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlowCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7494300)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74940B0)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7493B40)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7494890)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7494250)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7493B30)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74943A0)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7494880)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7494260)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74945A0)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7493D10)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7494710)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7493FE0)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7494420)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7493DE0)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7494180)
#define MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7493C50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBlowCfgTable_TypeDefinitionIndex = 37619;

	struct alignas(4) BBlowCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlowCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlowCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBlowCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlowCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlowCfgTable, ::miHoYo::HYG::ExcelData::BBlowCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BBlowCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBlowCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBlowCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlowCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlowCfgTable, ::miHoYo::HYG::ExcelData::BBlowCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBlowCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlowCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlowCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBlowCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBlowCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlowCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlowCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlowCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBlowCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlowCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlowCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlowCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLOWCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
