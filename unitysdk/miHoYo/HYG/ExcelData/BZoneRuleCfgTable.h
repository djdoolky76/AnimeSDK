#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BZoneRuleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7275350)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7274790)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7274AE0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x72749D0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7274EA0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7274ED0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72744C0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7274D50)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x72744B0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7274FB0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7275050)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7274EE0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72753F0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7274DD0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7274320)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7274860)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7274BE0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7274590)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72751C0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x72744D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BZoneRuleCfgTable_TypeDefinitionIndex = 36781;

	struct alignas(4) BZoneRuleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BZoneRuleCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 EDE1040BE675FA50)
		{
			return ((::miHoYo::HYG::ExcelData::BZoneRuleCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, EDE1040BE675FA50);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BZoneRuleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BZoneRuleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BZoneRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BZoneRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZoneRuleCfgTable, ::miHoYo::HYG::ExcelData::BZoneRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BZoneRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BZoneRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZoneRuleCfgTable, ::miHoYo::HYG::ExcelData::BZoneRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BZoneRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZoneRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BZoneRuleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BZoneRuleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BZoneRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZoneRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
