#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseColorCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E371B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E37A90)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6E37980)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6E37680)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6E377B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E37CD0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E36F00)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E37250)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E377E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6E37110)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E37E60)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E373A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E37B60)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E372D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6E37CE0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6E37510)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6E37F30)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6E36F10)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E377F0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6E36E40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseColorCfgTable_TypeDefinitionIndex = 34770;

	struct alignas(4) BHouseColorCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseColorCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseColorCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseColorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseColorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseColorCfgTable, ::miHoYo::HYG::ExcelData::BHouseColorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseColorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseColorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseColorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseColorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 F299F4248688BFF3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F299F4248688BFF3);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseColorCfg>* GetRows(::System::UInt32 F299F4248688BFF3)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseColorCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GETROWS_OFFSET))(this, F299F4248688BFF3);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseColorCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseColorCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseColorCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseColorCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseColorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseColorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseColorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseColorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseColorCfg RowsByKey(::System::UInt32 F299F4248688BFF3)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseColorCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ROWSBYKEY_OFFSET))(this, F299F4248688BFF3);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseColorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseColorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseColorCfgTable, ::miHoYo::HYG::ExcelData::BHouseColorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F299F4248688BFF3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F299F4248688BFF3);
		}
	};
}
