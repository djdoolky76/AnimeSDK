#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSocialTagCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66694B0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66699B0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6669A80)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6669B90)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6669D30)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66697A0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66692C0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6669D40)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6669340)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66693E0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6669150)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6669D50)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6669BC0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6668FD0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x66697B0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6669550)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x66696E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSocialTagCfgTable_TypeDefinitionIndex = 30901;

	struct alignas(4) BSocialTagCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BSocialTagCfg RowsByKey(::System::UInt32 F459220CA7CA9F98)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialTagCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_ROWSBYKEY_OFFSET))(this, F459220CA7CA9F98);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSocialTagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialTagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialTagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialTagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSocialTagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSocialTagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialTagCfgTable, ::miHoYo::HYG::ExcelData::BSocialTagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BSocialTagCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialTagCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSocialTagCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialTagCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSocialTagCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSocialTagCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSocialTagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialTagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialTagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialTagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSocialTagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSocialTagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialTagCfgTable, ::miHoYo::HYG::ExcelData::BSocialTagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
