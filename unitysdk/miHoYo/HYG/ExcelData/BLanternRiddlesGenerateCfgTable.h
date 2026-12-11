#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLanternRiddlesGenerateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x636C440)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x636BE90)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x636CA50)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x636C810)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x636C0E0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x636CA40)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x636C3C0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x636CB60)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x636C1B0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x636C670)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x636C250)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x636CB70)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x636C740)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x636BF60)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x636C840)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x636C4E0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x636C0F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLanternRiddlesGenerateCfgTable_TypeDefinitionIndex = 29175;

	struct alignas(4) BLanternRiddlesGenerateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable, ::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable, ::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESGENERATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
