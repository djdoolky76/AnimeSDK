#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookNegativeCategoryCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71887A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71889C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71882C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7188290)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7188790)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71884A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7187FC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7188840)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71886F0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7188850)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71884B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7188580)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71883D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7188C90)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7188A90)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7188040)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x71881D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookNegativeCategoryCfgTable_TypeDefinitionIndex = 36233;

	struct alignas(4) BCookNegativeCategoryCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable, ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable, ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}
	};
}
