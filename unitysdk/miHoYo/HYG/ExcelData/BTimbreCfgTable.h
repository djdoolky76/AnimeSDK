#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimbreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74CF470)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74CFB40)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x74CF590)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x74CF440)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74D0110)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74D0100)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74CF510)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74CF430)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74CF390)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74CF9D0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74CF770)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74CFF90)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74CF6A0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74CFC10)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74CFD90)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74CF840)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x74CF910)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTimbreCfgTable_TypeDefinitionIndex = 37779;

	struct alignas(4) BTimbreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTimbreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTimbreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTimbreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimbreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimbreCfgTable, ::miHoYo::HYG::ExcelData::BTimbreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTimbreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimbreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimbreCfgTable, ::miHoYo::HYG::ExcelData::BTimbreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTimbreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimbreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTimbreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimbreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimbreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimbreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimbreCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BTimbreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BTimbreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTimbreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTimbreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimbreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimbreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimbreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
