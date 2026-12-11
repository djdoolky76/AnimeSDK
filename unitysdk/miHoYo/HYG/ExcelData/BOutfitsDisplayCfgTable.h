#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsDisplayCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8161020)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8160400)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81604D0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8160FF0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81605F0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81605E0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8160E00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8160270)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8160BF0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8160E80)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8160B20)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8160C90)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8160A50)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8160280)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8160850)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8160600)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8160790)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOutfitsDisplayCfgTable_TypeDefinitionIndex = 27908;

	struct alignas(4) BOutfitsDisplayCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg RowsByKey(::System::UInt32 FBAB96A25B0A99E9)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_ROWSBYKEY_OFFSET))(this, FBAB96A25B0A99E9);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable, ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable, ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
