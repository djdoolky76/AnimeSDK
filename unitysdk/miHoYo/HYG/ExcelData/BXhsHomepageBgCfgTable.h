#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsHomepageBgCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73BD950)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73BDAC0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73BD780)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x73BDB90)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x73BD940)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73BD0E0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73BCEE0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x73BD930)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x73BD890)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73BD540)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73BCD70)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73BD9F0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73BD610)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x73BCF60)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x73BD340)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73BD0F0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x73BD280)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsHomepageBgCfgTable_TypeDefinitionIndex = 37189;

	struct alignas(4) BXhsHomepageBgCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable, ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable, ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
