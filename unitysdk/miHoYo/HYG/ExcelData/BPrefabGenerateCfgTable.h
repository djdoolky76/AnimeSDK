#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPrefabGenerateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C53040)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C53370)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7C53780)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7C53340)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C53770)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C53440)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C52FC0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C530E0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7C52DB0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C53A90)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C53520)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C53450)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C52E50)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7C535F0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7C53890)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C530F0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7C53280)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPrefabGenerateCfgTable_TypeDefinitionIndex = 38421;

	struct alignas(4) BPrefabGenerateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable, ::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable, ::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPrefabGenerateCfg RowsByKey(::System::String* E95794D72A4D0C30)
		{
			return ((::miHoYo::HYG::ExcelData::BPrefabGenerateCfg(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_ROWSBYKEY_OFFSET))(this, E95794D72A4D0C30);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPrefabGenerateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPrefabGenerateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
