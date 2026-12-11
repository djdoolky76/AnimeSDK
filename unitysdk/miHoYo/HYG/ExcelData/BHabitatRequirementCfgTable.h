#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatRequirementCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D84ED0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D85840)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D84B90)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D84EA0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D84CA0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D853B0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D84E20)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D85490)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D854A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D84CB0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D84AC0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D85540)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D853C0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D85230)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D84F70)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D856B0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D85170)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHabitatRequirementCfgTable_TypeDefinitionIndex = 26806;

	struct alignas(4) BHabitatRequirementCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable, ::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BHabitatRequirementCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatRequirementCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BHabitatRequirementCfg RowsByKey(::System::UInt32 BB25D9002FF2BD61)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatRequirementCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_ROWSBYKEY_OFFSET))(this, BB25D9002FF2BD61);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable, ::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
