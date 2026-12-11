#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLucaHeartCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C1B80)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67C1C20)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67C25D0)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67C2430)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67C22A0)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67C1950)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67C1B00)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67C1960)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67C1FC0)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67C2460)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67C1CF0)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67C21D0)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67C2060)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67C22B0)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67C1DC0)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67C1970)
#define MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67C1890)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLucaHeartCfgTable_TypeDefinitionIndex = 26514;

	struct alignas(4) BLucaHeartCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLucaHeartCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLucaHeartCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLucaHeartCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLucaHeartCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLucaHeartCfgTable, ::miHoYo::HYG::ExcelData::BLucaHeartCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLucaHeartCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLucaHeartCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLucaHeartCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLucaHeartCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLucaHeartCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLucaHeartCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLucaHeartCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLucaHeartCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLucaHeartCfgTable, ::miHoYo::HYG::ExcelData::BLucaHeartCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLucaHeartCfg RowsByKey(::System::UInt32 B5E4ABE7FF839F65)
		{
			return ((::miHoYo::HYG::ExcelData::BLucaHeartCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_ROWSBYKEY_OFFSET))(this, B5E4ABE7FF839F65);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLucaHeartCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLucaHeartCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLucaHeartCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLucaHeartCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLucaHeartCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLucaHeartCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUCAHEARTCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
