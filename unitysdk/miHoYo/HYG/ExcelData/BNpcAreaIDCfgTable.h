#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcAreaIDCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F29F0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66F22A0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x66F2730)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x66F2430)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x66F30E0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66F29E0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66F25E0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x66F2840)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x66F2E40)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66F2A90)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66F2660)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66F2CD0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66F2C00)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66F2460)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x66F2EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66F2850)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x66F2370)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcAreaIDCfgTable_TypeDefinitionIndex = 31163;

	struct alignas(4) BNpcAreaIDCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcAreaIDCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAreaIDCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable, ::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable, ::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcAreaIDCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAreaIDCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
