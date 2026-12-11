#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGradientControlSeasonCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C2F880)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C2F920)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C2EBA0)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C2F4C0)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C2F180)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C2F170)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C2EEF0)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C2F190)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C2F4F0)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C2F1A0)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C2ED80)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C2F590)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C2ECB0)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C2F700)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C2EF70)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C2F270)
#define MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C2F400)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGradientControlSeasonCfgTable_TypeDefinitionIndex = 33795;

	struct alignas(4) BGradientControlSeasonCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGradientControlSeasonCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGradientControlSeasonCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable, ::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGradientControlSeasonCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGradientControlSeasonCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable, ::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGradientControlSeasonCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGradientControlSeasonCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGRADIENTCONTROLSEASONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
