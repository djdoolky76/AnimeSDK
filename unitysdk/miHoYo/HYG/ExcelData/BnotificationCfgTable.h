#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BnotificationCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82AA2D0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82AA200)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x82A9D20)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x82A9C70)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x82A9E30)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82AAAB0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82A9CA0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x82AA730)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x82AA510)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82AA740)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82AA440)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82AA370)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82AA090)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x82AA5B0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x82AA8B0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82A9E40)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82A9FD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BnotificationCfgTable_TypeDefinitionIndex = 28633;

	struct alignas(4) BnotificationCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BnotificationCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BnotificationCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BnotificationCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BnotificationCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BnotificationCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BnotificationCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BnotificationCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BnotificationCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BnotificationCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BnotificationCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BnotificationCfgTable, ::miHoYo::HYG::ExcelData::BnotificationCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BnotificationCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BnotificationCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BnotificationCfgTable, ::miHoYo::HYG::ExcelData::BnotificationCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BnotificationCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BnotificationCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BnotificationCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BnotificationCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BnotificationCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BnotificationCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BnotificationCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BnotificationCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
