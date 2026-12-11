#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHangoutTipsTextCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x817BA30)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x817C220)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x817C300)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x817B920)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x817C870)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x817C2F0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x817CBA0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x817BB00)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x817B910)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x817BF40)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x817CA30)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x817C430)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x817C0B0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x817BFE0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x817C8A0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x817BB80)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x817C500)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x817C670)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x817BCF0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x817BE80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHangoutTipsTextCfgTable_TypeDefinitionIndex = 27969;

	struct alignas(4) BHangoutTipsTextCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 E27CBEF792C7D558)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, E27CBEF792C7D558);
		}

		/*
		::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable, ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg>* GetRows_1(::System::UInt32 E27CBEF792C7D558)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GETROWS_1_OFFSET))(this, E27CBEF792C7D558);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable, ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 E27CBEF792C7D558)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, E27CBEF792C7D558);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg RowsByKey(::System::UInt32 E27CBEF792C7D558, ::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_ROWSBYKEY_OFFSET))(this, E27CBEF792C7D558, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
