#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerNumScoreMapCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7022B50)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70220D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7022BF0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x70226D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7022310)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x70226C0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70223C0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7022340)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7021D00)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7022030)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70223D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7021D10)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70229E0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7021C30)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7022540)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x70221A0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7022D20)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x70227E0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7021EA0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7021DE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerNumScoreMapCfgTable_TypeDefinitionIndex = 35424;

	struct alignas(4) BFertilizerNumScoreMapCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 A4A0B5A419ABD404)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A4A0B5A419ABD404);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg RowsByKey(::System::UInt32 A4A0B5A419ABD404)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ROWSBYKEY_OFFSET))(this, A4A0B5A419ABD404);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg>* GetRows_1(::System::UInt32 A4A0B5A419ABD404)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_GETROWS_1_OFFSET))(this, A4A0B5A419ABD404);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 A4A0B5A419ABD404)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A4A0B5A419ABD404);
		}
	};
}
