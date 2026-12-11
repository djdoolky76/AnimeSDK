#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookRecipeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x656B2E0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x656ABF0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x656B0D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x656ABC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x656B2D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x656B2B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x656B050)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x656B2C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x656ACC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x656B8A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x656B1E0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x656B380)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x656AEE0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x656AD60)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x656B450)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x656B650)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x656B7E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookRecipeCfgTable_TypeDefinitionIndex = 30262;

	struct alignas(4) BCookRecipeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookRecipeCfg RowsByKey(::System::UInt32 A19188F76857832A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_ROWSBYKEY_OFFSET))(this, A19188F76857832A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookRecipeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookRecipeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookRecipeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookRecipeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookRecipeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookRecipeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookRecipeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookRecipeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookRecipeCfgTable, ::miHoYo::HYG::ExcelData::BCookRecipeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookRecipeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookRecipeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookRecipeCfgTable, ::miHoYo::HYG::ExcelData::BCookRecipeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCookRecipeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookRecipeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookRecipeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookRecipeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookRecipeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookRecipeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
