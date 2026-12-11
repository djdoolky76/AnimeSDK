#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookRecipeCategoryCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65DA260)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65DA560)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65D9B80)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65DA300)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65DA3D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65D9B70)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65D9AF0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65DA0C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65DA330)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65DA630)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65D9980)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65DA700)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65D9C90)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65DA3E0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65D9EC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65DA0D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65D9E00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookRecipeCategoryCfgTable_TypeDefinitionIndex = 30533;

	struct alignas(4) BCookRecipeCategoryCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable, ::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable, ::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECATEGORYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
