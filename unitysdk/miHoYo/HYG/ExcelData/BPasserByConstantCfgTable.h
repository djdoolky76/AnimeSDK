#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPasserByConstantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F400D0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F40000)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F3F790)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F405B0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F403A0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F3FDA0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F3FA10)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F3FC00)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F40300)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F3FF30)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F3FA90)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F3FC10)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F3F8A0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F3FDB0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F403B0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F40170)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F3FCE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPasserByConstantCfgTable_TypeDefinitionIndex = 39835;

	struct alignas(4) BPasserByConstantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPasserByConstantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPasserByConstantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable, ::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPasserByConstantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPasserByConstantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable, ::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPasserByConstantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPasserByConstantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
