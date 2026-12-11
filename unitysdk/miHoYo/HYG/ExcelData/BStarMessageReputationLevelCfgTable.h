#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMessageReputationLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FDCA30)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FDBFE0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6FDC790)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6FDC5B0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FDC780)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FDCA20)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FDBF60)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FDC5E0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6FDCAD0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FDC170)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FDBDF0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FDC240)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FDBD20)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6FDC8A0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6FDC3B0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FDC5F0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6FDC0B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarMessageReputationLevelCfgTable_TypeDefinitionIndex = 35247;

	struct alignas(4) BStarMessageReputationLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable, ::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable, ::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfg RowsByKey(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEREPUTATIONLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
