#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x653E9B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x653E480)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x653DF10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x653DBD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x653E450)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x653E020)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x653EBC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x653DD00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x653E550)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x653E3B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x653E560)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x653DB00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x653EBD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x653E6D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x653E030)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x653E840)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x653EA50)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x653E1B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x653DD80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x653DA40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerPoolCfgTable_TypeDefinitionIndex = 30149;

	struct alignas(4) BPlayerPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable, ::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfg>* GetRows(::System::UInt32 A926F9498A76EC43)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GETROWS_OFFSET))(this, A926F9498A76EC43);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerPoolCfg RowsByKey(::System::UInt32 A926F9498A76EC43)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerPoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, A926F9498A76EC43);
		}

		::miHoYo::HYG::ExcelData::BPlayerPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 A926F9498A76EC43)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A926F9498A76EC43);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 A926F9498A76EC43)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A926F9498A76EC43);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable, ::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
