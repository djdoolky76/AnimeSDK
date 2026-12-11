#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDecalSetCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6998B80)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6999460)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6999540)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6998F30)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6998C20)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6999530)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6998AF0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6998B70)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6998A50)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69997D0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6998F60)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6998E60)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6998CF0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6999650)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x69990D0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69992D0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6998C30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDecalSetCfgTable_TypeDefinitionIndex = 32500;

	struct alignas(4) BDecalSetCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDecalSetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalSetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalSetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalSetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDecalSetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDecalSetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalSetCfgTable, ::miHoYo::HYG::ExcelData::BDecalSetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDecalSetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalSetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalSetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalSetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDecalSetCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalSetCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BDecalSetCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalSetCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDecalSetCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDecalSetCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDecalSetCfg RowsByKey(::System::UInt32 EF5D6710B109EC06)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalSetCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_ROWSBYKEY_OFFSET))(this, EF5D6710B109EC06);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDecalSetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDecalSetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalSetCfgTable, ::miHoYo::HYG::ExcelData::BDecalSetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
