#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorMappingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE3EC0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DE40F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6DE4360)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6DE4330)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DE3A20)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DE40E0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DE39A0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DE4670)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6DE3D50)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DE3DF0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DE3830)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DE41C0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DE3A30)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6DE3F60)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6DE4470)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DE3B00)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6DE3C90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorMappingCfgTable_TypeDefinitionIndex = 27083;

	struct alignas(4) BColorMappingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorMappingCfgTable, ::miHoYo::HYG::ExcelData::BColorMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BColorMappingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorMappingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorMappingCfgTable, ::miHoYo::HYG::ExcelData::BColorMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BColorMappingCfg RowsByKey(::System::UInt32 F259327ED316C676)
		{
			return ((::miHoYo::HYG::ExcelData::BColorMappingCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F259327ED316C676);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BColorMappingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BColorMappingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorMappingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BColorMappingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
