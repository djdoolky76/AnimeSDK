#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScaleShowOffCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x747D450)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x747CF40)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x747D5F0)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x747D010)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x747DAA0)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x747D240)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x747D1C0)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x747D040)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x747D870)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x747D700)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x747D520)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x747DC30)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x747D050)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x747DAB0)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x747D250)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x747D910)
#define MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x747D9E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BScaleShowOffCfgTable_TypeDefinitionIndex = 37573;

	struct alignas(4) BScaleShowOffCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScaleShowOffCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BScaleShowOffCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable, ::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScaleShowOffCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScaleShowOffCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScaleShowOffCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BScaleShowOffCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable, ::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESHOWOFFCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
