#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreEntryCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x677E3E0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x677EB40)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x677E800)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x677E700)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x677ED90)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x677E3D0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x677E480)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x677EDA0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x677E330)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x677E910)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x677E730)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x677F0B0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x677EF40)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x677EC10)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x677E500)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x677EDB0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x677EA80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreEntryCfgTable_TypeDefinitionIndex = 31525;

	struct alignas(4) BStoreEntryCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BStoreEntryCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreEntryCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreEntryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreEntryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreEntryCfgTable, ::miHoYo::HYG::ExcelData::BStoreEntryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreEntryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreEntryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreEntryCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreEntryCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStoreEntryCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreEntryCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreEntryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreEntryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreEntryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreEntryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreEntryCfgTable, ::miHoYo::HYG::ExcelData::BStoreEntryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
