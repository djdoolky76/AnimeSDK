#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarExpressConstantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C66A0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72C6300)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x72C63E0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x72C64F0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x72C5F20)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72C63D0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72C5E00)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x72C5F30)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x72C5E80)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C6190)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72C5BC0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C6740)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72C5C90)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x72C6520)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x72C59C0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72C5F40)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x72C60D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarExpressConstantCfgTable_TypeDefinitionIndex = 36931;

	struct alignas(4) BStarExpressConstantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BStarExpressConstantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressConstantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable, ::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarExpressConstantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarExpressConstantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarExpressConstantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressConstantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable, ::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
