#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOriginPrefabCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x660B200)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x660B120)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x660AE90)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x660AC70)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x660B1F0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x660B110)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x660ACA0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x660AA10)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x660B6F0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x660B790)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x660AD20)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x660B2A0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x660AFA0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x660B370)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x660B4F0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x660AAE0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x660AA20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOriginPrefabCfgTable_TypeDefinitionIndex = 30673;

	struct alignas(4) BOriginPrefabCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable, ::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BOriginPrefabCfg RowsByKey(::System::String* AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::ExcelData::BOriginPrefabCfg(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_ROWSBYKEY_OFFSET))(this, AF861BD530DB4C30);
		}

		::miHoYo::HYG::ExcelData::BOriginPrefabCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BOriginPrefabCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable, ::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
