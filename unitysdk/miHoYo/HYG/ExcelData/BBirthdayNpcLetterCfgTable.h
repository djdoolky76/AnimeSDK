#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayNpcLetterCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x678F7C0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x678FC50)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x678F8F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x678F410)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x678F8E0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67900E0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x678F860)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x678FE90)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x678FD20)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6790010)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x678FEA0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67900F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x678FDC0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x678F640)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x678F440)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x678FA00)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x678FB90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBirthdayNpcLetterCfgTable_TypeDefinitionIndex = 31566;

	struct alignas(4) BBirthdayNpcLetterCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable, ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable, ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
