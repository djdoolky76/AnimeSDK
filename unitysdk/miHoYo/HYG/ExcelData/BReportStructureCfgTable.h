#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReportStructureCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6301900)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6301CB0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6301290)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6301010)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6301CA0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6301B10)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6301710)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6301D80)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6301790)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6301830)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63015A0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6301D90)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63019A0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6301B20)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63013A0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6301040)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63011D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BReportStructureCfgTable_TypeDefinitionIndex = 28915;

	struct alignas(4) BReportStructureCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BReportStructureCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BReportStructureCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReportStructureCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReportStructureCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReportStructureCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BReportStructureCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BReportStructureCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportStructureCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportStructureCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportStructureCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BReportStructureCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReportStructureCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportStructureCfgTable, ::miHoYo::HYG::ExcelData::BReportStructureCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BReportStructureCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportStructureCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportStructureCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportStructureCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReportStructureCfg RowsByKey(::System::UInt32 B1A9674916F78E29)
		{
			return ((::miHoYo::HYG::ExcelData::BReportStructureCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_ROWSBYKEY_OFFSET))(this, B1A9674916F78E29);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BReportStructureCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReportStructureCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportStructureCfgTable, ::miHoYo::HYG::ExcelData::BReportStructureCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
