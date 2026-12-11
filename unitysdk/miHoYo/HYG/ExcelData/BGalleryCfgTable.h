#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x823A310)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x823A610)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x823A1F0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x823A6E0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x823A300)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x823A3B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x823A160)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x823A1E0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x823A880)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x823ABF0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x823A710)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x823A920)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8239FF0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8239E70)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x823A9F0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x823A3C0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x823A550)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryCfgTable_TypeDefinitionIndex = 28413;

	struct alignas(4) BGalleryCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BGalleryCfg RowsByKey(::System::UInt32 A770FE38D20D02BB)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_ROWSBYKEY_OFFSET))(this, A770FE38D20D02BB);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGalleryCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryCfgTable, ::miHoYo::HYG::ExcelData::BGalleryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGalleryCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryCfgTable, ::miHoYo::HYG::ExcelData::BGalleryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
