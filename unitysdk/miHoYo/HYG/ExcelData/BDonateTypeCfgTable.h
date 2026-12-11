#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonateTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB2B70)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CB2E50)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CB2100)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CB2360)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CB21F0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CB2F20)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CB2390)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CB2410)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CB22C0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CB2CE0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CB2AA0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CB2C10)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CB27B0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CB2920)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CB2420)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CB2620)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CB2200)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDonateTypeCfgTable_TypeDefinitionIndex = 34158;

	struct alignas(4) BDonateTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonateTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BDonateTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDonateTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDonateTypeCfg RowsByKey(::System::UInt32 F70E3F7F3AC7D3F3)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F70E3F7F3AC7D3F3);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDonateTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateTypeCfgTable, ::miHoYo::HYG::ExcelData::BDonateTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDonateTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateTypeCfgTable, ::miHoYo::HYG::ExcelData::BDonateTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDonateTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
