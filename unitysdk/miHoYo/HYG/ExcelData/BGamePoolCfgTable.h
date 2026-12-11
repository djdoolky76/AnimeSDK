#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGamePoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CDAC80)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CDAFC0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6CDB880)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CDB540)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CDB090)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CDBB00)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CDADA0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CDAD20)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CDAFB0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CDB670)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CDB260)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CDB0C0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CDB3D0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CDB190)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CDAB00)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6CDB990)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6CDB710)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CDADB0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CDA8B0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CDAA40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGamePoolCfgTable_TypeDefinitionIndex = 34236;

	struct alignas(4) BGamePoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BGamePoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGamePoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BGamePoolCfg RowsByKey(::System::UInt32 E27B5FE6EB94CF4F)
		{
			return ((::miHoYo::HYG::ExcelData::BGamePoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, E27B5FE6EB94CF4F);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGamePoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGamePoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGamePoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGamePoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGamePoolCfgTable, ::miHoYo::HYG::ExcelData::BGamePoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGamePoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGamePoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGamePoolCfgTable, ::miHoYo::HYG::ExcelData::BGamePoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGamePoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGamePoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGamePoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGamePoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGamePoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGamePoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGamePoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGamePoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGamePoolCfg>* GetRows(::System::UInt32 E27B5FE6EB94CF4F)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGamePoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GETROWS_OFFSET))(this, E27B5FE6EB94CF4F);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 E27B5FE6EB94CF4F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, E27B5FE6EB94CF4F);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGamePoolCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGamePoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 E27B5FE6EB94CF4F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, E27B5FE6EB94CF4F);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
