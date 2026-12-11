#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFakeDataCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6639600)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6639530)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6639420)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x66391E0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6638D40)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6639410)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66389C0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6638D30)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6638D50)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6638DF0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6638850)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6638EC0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6638BC0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6638A40)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6639210)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6638F90)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6639120)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFakeDataCfgTable_TypeDefinitionIndex = 30789;

	struct alignas(4) BFakeDataCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFakeDataCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFakeDataCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFakeDataCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFakeDataCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFakeDataCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFakeDataCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFakeDataCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFakeDataCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFakeDataCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFakeDataCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFakeDataCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFakeDataCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFakeDataCfgTable, ::miHoYo::HYG::ExcelData::BFakeDataCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFakeDataCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFakeDataCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFakeDataCfgTable, ::miHoYo::HYG::ExcelData::BFakeDataCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFakeDataCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFakeDataCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFakeDataCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFakeDataCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFakeDataCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFakeDataCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
