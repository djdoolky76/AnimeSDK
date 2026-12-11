#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityTaskTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8114C90)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8114690)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8114400)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x81141B0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81149B0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81141A0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8114120)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81143F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81141E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8114D30)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8114280)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8114BC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8113FB0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8114510)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81149C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8114820)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8114760)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityTaskTypeCfgTable_TypeDefinitionIndex = 27707;

	struct alignas(4) BActivityTaskTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg RowsByKey(::System::UInt32 B4981B2E8BC45B9A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, B4981B2E8BC45B9A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable, ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable, ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
