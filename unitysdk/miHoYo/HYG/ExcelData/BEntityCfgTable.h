#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7341B60)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7342360)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7342780)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7342640)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7342740)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7341B50)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7342770)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7341AD0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7342BA0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7341FE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7342A00)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7341960)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7342AD0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7342080)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7341E50)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7342890)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x73421F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7342430)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7341CC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7341C00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityCfgTable_TypeDefinitionIndex = 27218;

	struct alignas(4) BEntityCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntityCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BEntityCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, F001312809ED3B48);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfgTable, ::miHoYo::HYG::ExcelData::BEntityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfgTable, ::miHoYo::HYG::ExcelData::BEntityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
