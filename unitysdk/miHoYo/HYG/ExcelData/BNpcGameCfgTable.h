#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGameCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D3BE40)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D3B800)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D3BA40)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D3B4A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D3BC20)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D3B720)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D3B420)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D3BEE0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D3BC30)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D3BCD0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D3B730)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D3BB50)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D3B8D0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D3BEF0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D3C070)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D3B4D0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D3B660)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGameCfgTable_TypeDefinitionIndex = 34436;

	struct alignas(4) BNpcGameCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcGameCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGameCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGameCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGameCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGameCfgTable, ::miHoYo::HYG::ExcelData::BNpcGameCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGameCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGameCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGameCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGameCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGameCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGameCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGameCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGameCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGameCfgTable, ::miHoYo::HYG::ExcelData::BNpcGameCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGameCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGameCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGameCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGameCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcGameCfg RowsByKey(::System::UInt32 A2EB56D92CA5E6F4)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGameCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_ROWSBYKEY_OFFSET))(this, A2EB56D92CA5E6F4);
		}

		::miHoYo::HYG::ExcelData::BNpcGameCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGameCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
