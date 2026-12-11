#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorBlockRoundCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B8ED0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63B84E0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63B8F70)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63B88C0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63B8B40)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63B91F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63B83C0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63B9200)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63B8440)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63B8680)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63B85B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63B9080)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63B87F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63B8B50)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63B8CD0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63B88F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63B8A80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorBlockRoundCfgTable_TypeDefinitionIndex = 29373;

	struct alignas(4) BColorBlockRoundCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable, ::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable, ::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorBlockRoundCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BColorBlockRoundCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BColorBlockRoundCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BColorBlockRoundCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
