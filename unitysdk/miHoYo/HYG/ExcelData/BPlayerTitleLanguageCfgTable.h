#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerTitleLanguageCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x731FBC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x731FA00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x731F8F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x73202A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x731FBB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x731FAD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x731FC60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x731FCE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x731F6D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x731FCF0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x731FAE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x731FFD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x731FE60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x731F770)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x73200A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73202D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7320460)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerTitleLanguageCfgTable_TypeDefinitionIndex = 27164;

	struct alignas(4) BPlayerTitleLanguageCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg RowsByKey(::System::UInt32 EDC72B60CAC60EA2)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_ROWSBYKEY_OFFSET))(this, EDC72B60CAC60EA2);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable, ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable, ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
