#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BInteractBubbleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DED840)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DED440)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7DED330)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7DED0D0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DED510)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DED000)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DED8E0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DED960)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7DED290)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DEDB70)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DED770)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DEDCE0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DED520)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7DED5F0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7DED970)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DED100)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7DED010)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BInteractBubbleCfgTable_TypeDefinitionIndex = 39362;

	struct alignas(4) BInteractBubbleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable, ::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BInteractBubbleCfg RowsByKey(::System::UInt32 A45AE8EC59B32EA9)
		{
			return ((::miHoYo::HYG::ExcelData::BInteractBubbleCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_ROWSBYKEY_OFFSET))(this, A45AE8EC59B32EA9);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable, ::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BInteractBubbleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BInteractBubbleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
