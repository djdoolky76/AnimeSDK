#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCIntimateIndexCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCC250)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FCC370)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FCCD10)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FCC220)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FCCD00)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FCCE20)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FCC2F0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FCC440)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FCC690)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FCC5C0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FCC450)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FCCE30)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FCC150)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FCCB80)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FCC980)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FCC730)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FCC8C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCIntimateIndexCfgTable_TypeDefinitionIndex = 40196;

	struct alignas(4) BNPCIntimateIndexCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable, ::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable, ::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfg RowsByKey(::System::UInt32 F7DFD84269EB427E)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_ROWSBYKEY_OFFSET))(this, F7DFD84269EB427E);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATEINDEXCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
