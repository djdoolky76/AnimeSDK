#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreGoodsPriceCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71ED010)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71ED920)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71ED2B0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71ECFE0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x71ED840)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71ED3C0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71ECE90)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71ED530)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71ED490)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71ED6D0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71ECF10)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71EDB70)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71ED850)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x71ED9F0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71ED0B0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71ED540)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x71ED3D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreGoodsPriceCfgTable_TypeDefinitionIndex = 36489;

	struct alignas(4) BStoreGoodsPriceCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable, ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable, ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg RowsByKey(::System::UInt32 B84FC9982797A7B7)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_ROWSBYKEY_OFFSET))(this, B84FC9982797A7B7);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
