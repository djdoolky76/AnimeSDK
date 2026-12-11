#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorIncreaseValueCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64CD770)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x64CC9C0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x64CD0D0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x64CD290)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x64CD690)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64CCA90)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x64CD050)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x64CD1E0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x64CD1F0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64CD2C0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64CCEE0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64CD6A0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64CD520)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x64CCCA0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x64CCAA0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64CD390)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x64CCE20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFavorIncreaseValueCfgTable_TypeDefinitionIndex = 29856;

	struct alignas(4) BFavorIncreaseValueCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg RowsByKey(::System::UInt32 AFCD46CFD7FAB132)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_ROWSBYKEY_OFFSET))(this, AFCD46CFD7FAB132);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable, ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable, ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
