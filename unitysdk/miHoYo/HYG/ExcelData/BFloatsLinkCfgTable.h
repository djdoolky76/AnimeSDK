#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFloatsLinkCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6365D50)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63655E0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6365AF0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6365340)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6365450)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6365440)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6365820)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63655D0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6365530)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63656B0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6365460)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6365BE0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6365370)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6365DF0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6365F70)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6365960)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63658A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFloatsLinkCfgTable_TypeDefinitionIndex = 29153;

	struct alignas(4) BFloatsLinkCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable, ::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable, ::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BFloatsLinkCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsLinkCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFloatsLinkCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsLinkCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
