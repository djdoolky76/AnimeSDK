#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonateInteractCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB1080)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CB1B90)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CB1420)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CB13F0)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CB11A0)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CB1070)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CB1120)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CB1EB0)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CB1AF0)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CB1280)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CB11B0)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CB1C60)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CB1780)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CB1D30)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CB18F0)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CB1530)
#define MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CB16C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDonateInteractCfgTable_TypeDefinitionIndex = 34156;

	struct alignas(4) BDonateInteractCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDonateInteractCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateInteractCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateInteractCfgTable, ::miHoYo::HYG::ExcelData::BDonateInteractCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDonateInteractCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateInteractCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateInteractCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateInteractCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDonateInteractCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDonateInteractCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDonateInteractCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateInteractCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDonateInteractCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateInteractCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateInteractCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateInteractCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDonateInteractCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateInteractCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDonateInteractCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateInteractCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateInteractCfgTable, ::miHoYo::HYG::ExcelData::BDonateInteractCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDonateInteractCfg RowsByKey(::System::UInt32 F14DFEFE4A1C00BF)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateInteractCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_ROWSBYKEY_OFFSET))(this, F14DFEFE4A1C00BF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATEINTERACTCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
