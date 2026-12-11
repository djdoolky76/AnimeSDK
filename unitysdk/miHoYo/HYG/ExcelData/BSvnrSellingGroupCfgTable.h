#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrSellingGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBBA90)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DBBE10)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6DBC640)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6DBB710)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6DBC610)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DBC960)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DBC490)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DBBB30)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DBBE00)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6DBC8C0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DBC0E0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DBBD30)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DBC4A0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DBC3C0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6DBBBB0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6DBC250)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6DBC750)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6DBBEE0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DBB840)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6DBB9D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSvnrSellingGroupCfgTable_TypeDefinitionIndex = 26981;

	struct alignas(4) BSvnrSellingGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg>* GetRows(::System::UInt32 EA25446901F2C83B)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GETROWS_OFFSET))(this, EA25446901F2C83B);
		}

		/*
		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg RowsByKey(::System::UInt32 EA25446901F2C83B)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, EA25446901F2C83B);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable, ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 EA25446901F2C83B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, EA25446901F2C83B);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable, ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 EA25446901F2C83B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, EA25446901F2C83B);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
