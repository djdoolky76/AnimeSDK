#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBeachShellCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6389390)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63896B0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6389790)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6389350)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6389780)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6388F70)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6389430)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6389380)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6389970)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6389A10)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63898A0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6389C50)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6389B80)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6388F80)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63894B0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6389100)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6389290)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBeachShellCfgTable_TypeDefinitionIndex = 29233;

	struct alignas(4) BBeachShellCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBeachShellCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBeachShellCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BBeachShellCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBeachShellCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BBeachShellCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBeachShellCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBeachShellCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBeachShellCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBeachShellCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBeachShellCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBeachShellCfgTable, ::miHoYo::HYG::ExcelData::BBeachShellCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBeachShellCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBeachShellCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBeachShellCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBeachShellCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBeachShellCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBeachShellCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBeachShellCfgTable, ::miHoYo::HYG::ExcelData::BBeachShellCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBeachShellCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBeachShellCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBeachShellCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBeachShellCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
