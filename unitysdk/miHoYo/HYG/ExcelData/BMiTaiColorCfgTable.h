#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMiTaiColorCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7367BA0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7368060)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73682A0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7367700)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7367EC0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7367EE0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7367C40)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7367ED0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7367B00)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73683B0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7368130)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7367EF0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7367630)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7367730)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7367CC0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73678B0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7367A40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMiTaiColorCfgTable_TypeDefinitionIndex = 27299;

	struct alignas(4) BMiTaiColorCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable, ::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMiTaiColorCfg RowsByKey(::System::UInt32 F259327ED316C676)
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiColorCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_ROWSBYKEY_OFFSET))(this, F259327ED316C676);
		}

		/*
		::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BMiTaiColorCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiColorCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable, ::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
