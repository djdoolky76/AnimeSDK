#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BstarWeightCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74775D0)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7476A00)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7477350)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7476AD0)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7477710)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7476C20)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74778B0)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7477150)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7476C10)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7477670)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7477460)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74766E0)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7477740)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7476C30)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74767B0)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x74771D0)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7476FD0)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7476D00)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7476F00)
#define MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7476940)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BstarWeightCfgTable_TypeDefinitionIndex = 37559;

	struct alignas(4) BstarWeightCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BstarWeightCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BstarWeightCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarWeightCfgTable, ::miHoYo::HYG::ExcelData::BstarWeightCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BstarWeightCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 E6243121831E0E9A)
		{
			return ((::miHoYo::HYG::ExcelData::BstarWeightCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, E6243121831E0E9A);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BstarWeightCfg>* GetRows(::System::UInt32 F91819856C862CCF, ::System::Nullable_1<::System::UInt32> E6243121831E0E9A)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BstarWeightCfg>*(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF, E6243121831E0E9A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BstarWeightCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BstarWeightCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarWeightCfgTable, ::miHoYo::HYG::ExcelData::BstarWeightCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BstarWeightCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BstarWeightCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BstarWeightCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BstarWeightCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF, ::System::Nullable_1<::System::UInt32> E6243121831E0E9A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF, E6243121831E0E9A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF, ::System::Nullable_1<::System::UInt32> E6243121831E0E9A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF, E6243121831E0E9A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BstarWeightCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BstarWeightCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BstarWeightCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarWeightCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarWeightCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarWeightCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BstarWeightCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarWeightCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarWeightCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarWeightCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARWEIGHTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
