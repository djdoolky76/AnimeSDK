#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityControlSeasonCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65A3370)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65A32A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65A3880)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65A3010)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65A3420)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65A3410)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65A2D50)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65A3040)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65A3990)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65A35B0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65A2EA0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65A2DD0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65A2BE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65A3430)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65A3680)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65A3110)
#define MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65A3050)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityControlSeasonCfgTable_TypeDefinitionIndex = 30417;

	struct alignas(4) BEntityControlSeasonCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable, ::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityControlSeasonCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityControlSeasonCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable, ::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BEntityControlSeasonCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityControlSeasonCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityControlSeasonCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityControlSeasonCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCONTROLSEASONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
