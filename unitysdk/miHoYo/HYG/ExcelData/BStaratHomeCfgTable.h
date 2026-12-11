#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStaratHomeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF7690)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DF7960)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7DF7BC0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7DF7930)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DF75B0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DF7BB0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DF7230)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DF75A0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7DF72B0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DF75C0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DF70C0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DF7D80)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DF7CB0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7DF7A30)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7DF7730)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DF7350)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7DF74E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStaratHomeCfgTable_TypeDefinitionIndex = 39382;

	struct alignas(4) BStaratHomeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStaratHomeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStaratHomeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStaratHomeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStaratHomeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStaratHomeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStaratHomeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStaratHomeCfgTable, ::miHoYo::HYG::ExcelData::BStaratHomeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BStaratHomeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStaratHomeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStaratHomeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStaratHomeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStaratHomeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStaratHomeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStaratHomeCfgTable, ::miHoYo::HYG::ExcelData::BStaratHomeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStaratHomeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStaratHomeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
