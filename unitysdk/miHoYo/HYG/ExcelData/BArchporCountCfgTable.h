#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporCountCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63250F0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6324EA0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6325190)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6324950)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63245D0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63252A0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6324830)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63250E0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63248B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63252B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6324A50)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6324F70)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6324980)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6324B20)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6324CA0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63245E0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6324770)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchporCountCfgTable_TypeDefinitionIndex = 29000;

	struct alignas(4) BArchporCountCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BArchporCountCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporCountCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchporCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporCountCfgTable, ::miHoYo::HYG::ExcelData::BArchporCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchporCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporCountCfgTable, ::miHoYo::HYG::ExcelData::BArchporCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BArchporCountCfg RowsByKey(::System::UInt32 E96E1C83C60BA312)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporCountCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_ROWSBYKEY_OFFSET))(this, E96E1C83C60BA312);
		}

		::miHoYo::HYG::ExcelData::BArchporCountCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporCountCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchporCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchporCountCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchporCountCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchporCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
