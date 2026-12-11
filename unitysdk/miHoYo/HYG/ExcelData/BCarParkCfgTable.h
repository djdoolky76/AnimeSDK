#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarParkCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67BB040)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67BA900)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67BA5F0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67BB400)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67BB320)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67BABC0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67BAB40)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67BB430)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67BAD50)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67BB330)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67BA9D0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67BB250)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67BB0E0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67BABD0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67BA700)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67BADF0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67BAF80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCarParkCfgTable_TypeDefinitionIndex = 26494;

	struct alignas(4) BCarParkCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarParkCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarParkCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarParkCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCarParkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarParkCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCarParkCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCarParkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCarParkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarParkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCfgTable, ::miHoYo::HYG::ExcelData::BCarParkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCarParkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarParkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCfgTable, ::miHoYo::HYG::ExcelData::BCarParkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
