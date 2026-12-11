#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseIndoorEntityChangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CC3B50)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CC41B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CC3F30)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CC4350)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CC3F20)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CC3AA0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CC3A20)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CC3CC0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CC3AB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CC4280)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CC38B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CC4040)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CC3BF0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CC4580)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CC4380)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CC3CD0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CC3E60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseIndoorEntityChangeCfgTable_TypeDefinitionIndex = 38637;

	struct alignas(4) BHouseIndoorEntityChangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable, ::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable, ::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfg RowsByKey(::System::UInt32 AC7FC5637EB437F0)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEINDOORENTITYCHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, AC7FC5637EB437F0);
		}
	};
}
