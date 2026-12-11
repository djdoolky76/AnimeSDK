#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHoldableIDLookUpCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E2B1A0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E2BBD0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6E2BCB0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6E2B160)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E2BCA0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E2B190)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E2B0E0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E2B3E0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6E2B840)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E2BA60)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E2B240)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E2B310)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E2AF70)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6E2B8E0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6E2B640)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E2B3F0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6E2B580)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHoldableIDLookUpCfgTable_TypeDefinitionIndex = 34735;

	struct alignas(4) BHoldableIDLookUpCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable, ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable, ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
