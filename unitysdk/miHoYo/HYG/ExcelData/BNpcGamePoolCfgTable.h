#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGamePoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A9E550)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A9D650)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6A9D7F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A9D540)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A9E770)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A9E1A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A9E5F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A9E040)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A9E0C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A9E4B0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A9E1B0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A9D720)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A9E0D0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A9DED0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A9DD50)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6A9DB20)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6A9E600)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A9D920)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A9E320)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A9DC90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGamePoolCfgTable_TypeDefinitionIndex = 33196;

	struct alignas(4) BNpcGamePoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGamePoolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGamePoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable, ::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGamePoolCfg>* GetRows_1(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGamePoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GETROWS_1_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::miHoYo::HYG::ExcelData::BNpcGamePoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGamePoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNpcGamePoolCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGamePoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable, ::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMEPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
