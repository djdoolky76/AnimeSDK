#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorChatCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BCE840)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BCEA60)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7BCEDD0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7BCECA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7BCE740)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BCDE80)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BCE440)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BCE3C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BCE170)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7BCE450)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BCE250)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BCE180)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BCEB30)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BCE770)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7BCE8E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7BCE000)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7BCDE90)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7BCDC80)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BCE4F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7BCE680)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFavorChatCfgTable_TypeDefinitionIndex = 38083;

	struct alignas(4) BNpcFavorChatCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BNpcFavorChatCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorChatCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable, ::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable, ::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorChatCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorChatCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfg>* GetRows(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GETROWS_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFGTABLE_GETROWS_1_OFFSET))(this);
		}
	};
}
