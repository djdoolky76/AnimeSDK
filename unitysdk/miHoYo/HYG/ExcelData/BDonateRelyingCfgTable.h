#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonateRelyingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7000090)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FFFE50)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6FFFD40)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6FFFC00)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6FFFB00)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FFFAF0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7000700)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FFFA70)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FFFD30)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6FFF610)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFFB30)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FFF900)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7000710)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70002C0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7000130)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6FFFF20)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7000390)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7000500)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FFF6B0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6FFF840)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDonateRelyingCfgTable_TypeDefinitionIndex = 35334;

	struct alignas(4) BDonateRelyingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable, ::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfg>* GetRows(::System::UInt32 F14DFEFE4A1C00BF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GETROWS_OFFSET))(this, F14DFEFE4A1C00BF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F14DFEFE4A1C00BF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F14DFEFE4A1C00BF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BDonateRelyingCfg RowsByKey(::System::UInt32 F14DFEFE4A1C00BF, ::System::UInt32 FAF2A473A17CBC06)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateRelyingCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F14DFEFE4A1C00BF, FAF2A473A17CBC06);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable, ::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F14DFEFE4A1C00BF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F14DFEFE4A1C00BF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonateRelyingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateRelyingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
