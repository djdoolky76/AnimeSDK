#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDecalCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F498A0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F49390)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F49970)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F49940)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F49380)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F49520)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F49810)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F49890)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F49530)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F4A060)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F495D0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F49F90)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F496A0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F49E10)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F49C10)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F49A80)
#define MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F49460)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDecalCfgTable_TypeDefinitionIndex = 39860;

	struct alignas(4) BDecalCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDecalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDecalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalCfgTable, ::miHoYo::HYG::ExcelData::BDecalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDecalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDecalCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDecalCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDecalCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BDecalCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BDecalCfg RowsByKey(::System::UInt32 BD123F04C8A0313C)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_ROWSBYKEY_OFFSET))(this, BD123F04C8A0313C);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDecalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDecalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalCfgTable, ::miHoYo::HYG::ExcelData::BDecalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDecalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
