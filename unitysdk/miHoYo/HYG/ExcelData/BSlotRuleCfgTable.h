#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSlotRuleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74ADCB0)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74ADA50)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x74ADE30)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x74ACE50)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x74AD7E0)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74ADE20)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74ACDA0)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74AD0F0)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74ADF40)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74ACDB0)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74AD980)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74AD670)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74ADD50)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74ACF80)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74ADB20)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x74AD300)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x74AD810)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74AD470)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74AD170)
#define MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x74AD240)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSlotRuleCfgTable_TypeDefinitionIndex = 37693;

	struct alignas(4) BSlotRuleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSlotRuleCfg>* GetRows(::System::UInt32 F14DFEFE4A1C00BF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSlotRuleCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GETROWS_OFFSET))(this, F14DFEFE4A1C00BF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSlotRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSlotRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSlotRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSlotRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSlotRuleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSlotRuleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 F14DFEFE4A1C00BF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F14DFEFE4A1C00BF);
		}

		::miHoYo::HYG::ExcelData::BSlotRuleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSlotRuleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSlotRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSlotRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSlotRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSlotRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F14DFEFE4A1C00BF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F14DFEFE4A1C00BF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSlotRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSlotRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSlotRuleCfgTable, ::miHoYo::HYG::ExcelData::BSlotRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSlotRuleCfg RowsByKey(::System::UInt32 F14DFEFE4A1C00BF, ::System::UInt32 F16E5D5973893F15)
		{
			return ((::miHoYo::HYG::ExcelData::BSlotRuleCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_ROWSBYKEY_OFFSET))(this, F14DFEFE4A1C00BF, F16E5D5973893F15);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSlotRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSlotRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSlotRuleCfgTable, ::miHoYo::HYG::ExcelData::BSlotRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSlotRuleCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSlotRuleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTRULECFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
