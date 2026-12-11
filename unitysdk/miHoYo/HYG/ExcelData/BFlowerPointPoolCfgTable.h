#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerPointPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D210F0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D20F30)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7D214B0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7D21190)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D21000)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D21010)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D20E00)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D20F20)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7D20E80)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D211C0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D21020)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D215C0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D20C90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7D21330)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7D20A90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D20900)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7D20840)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFlowerPointPoolCfgTable_TypeDefinitionIndex = 38855;

	struct alignas(4) BFlowerPointPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable, ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable, ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
