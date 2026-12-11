#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAvatarCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB5E10)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6AB54F0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6AB5D20)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6AB5890)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6AB52A0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6AB5080)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6AB5090)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6AB5290)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6AB58C0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AB5BB0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6AB52B0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AB55C0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6AB5380)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6AB5110)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6AB5690)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6AB5A20)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6AB5960)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAvatarCfgTable_TypeDefinitionIndex = 33232;

	struct alignas(4) BAvatarCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAvatarCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAvatarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAvatarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarCfgTable, ::miHoYo::HYG::ExcelData::BAvatarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAvatarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAvatarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAvatarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarCfgTable, ::miHoYo::HYG::ExcelData::BAvatarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAvatarCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BAvatarCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAvatarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAvatarCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAvatarCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
