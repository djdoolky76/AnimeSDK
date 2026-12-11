#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BUnoPunishCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CA0F70)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CA1630)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CA1520)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CA0EA0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CA1010)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CA1510)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CA0E20)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CA1A20)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CA0ED0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CA1020)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CA0D50)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CA1A30)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CA1700)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CA1390)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CA1190)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CA1890)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CA17D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BUnoPunishCfgTable_TypeDefinitionIndex = 34113;

	struct alignas(4) BUnoPunishCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BUnoPunishCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BUnoPunishCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUnoPunishCfgTable, ::miHoYo::HYG::ExcelData::BUnoPunishCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BUnoPunishCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUnoPunishCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BUnoPunishCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BUnoPunishCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BUnoPunishCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BUnoPunishCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BUnoPunishCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BUnoPunishCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUnoPunishCfgTable, ::miHoYo::HYG::ExcelData::BUnoPunishCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BUnoPunishCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BUnoPunishCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BUnoPunishCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUnoPunishCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
