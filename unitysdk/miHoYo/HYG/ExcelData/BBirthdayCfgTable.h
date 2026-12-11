#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8016E80)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8016C50)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8017340)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8017760)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8017330)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8017320)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8016F20)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8017110)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8016DE0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80179D0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8017790)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8017900)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8016FA0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x80175E0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8017120)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8017450)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8016D20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBirthdayCfgTable_TypeDefinitionIndex = 40384;

	struct alignas(4) BBirthdayCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBirthdayCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBirthdayCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBirthdayCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBirthdayCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BBirthdayCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBirthdayCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBirthdayCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayCfgTable, ::miHoYo::HYG::ExcelData::BBirthdayCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBirthdayCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayCfgTable, ::miHoYo::HYG::ExcelData::BBirthdayCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
