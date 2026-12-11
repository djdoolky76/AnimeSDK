#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBestieCeremonyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A7C8E0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A7D070)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A7CF40)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A7D140)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A7CB70)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A7D050)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A7C980)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A7D060)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A7CEA0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A7D170)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A7CD00)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A7CDD0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A7CA00)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A7CB80)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A7D2E0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A7D5A0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A7D4E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBestieCeremonyCfgTable_TypeDefinitionIndex = 33107;

	struct alignas(4) BBestieCeremonyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBestieCeremonyCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieCeremonyCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable, ::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable, ::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BBestieCeremonyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieCeremonyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
