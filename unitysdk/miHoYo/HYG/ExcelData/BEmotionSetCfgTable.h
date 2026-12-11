#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEmotionSetCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x827DA90)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x827DF90)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x827D390)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x827D770)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x827DD80)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x827D380)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x827D610)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x827D690)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x827D210)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x827D7A0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x827D2B0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x827D6A0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x827D4A0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x827D910)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x827DD90)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x827DB30)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x827DCC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEmotionSetCfgTable_TypeDefinitionIndex = 28549;

	struct alignas(4) BEmotionSetCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEmotionSetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEmotionSetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmotionSetCfgTable, ::miHoYo::HYG::ExcelData::BEmotionSetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEmotionSetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmotionSetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEmotionSetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEmotionSetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmotionSetCfgTable, ::miHoYo::HYG::ExcelData::BEmotionSetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEmotionSetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmotionSetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BEmotionSetCfg RowsByKey(::System::Int32 B6FD254DA2EF6CA7)
		{
			return ((::miHoYo::HYG::ExcelData::BEmotionSetCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_ROWSBYKEY_OFFSET))(this, B6FD254DA2EF6CA7);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BEmotionSetCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEmotionSetCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEmotionSetCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEmotionSetCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
