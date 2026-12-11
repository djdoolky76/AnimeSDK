#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGemExchangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x695A360)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6959BE0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6959940)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x695A400)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x695A040)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6959CB0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6959820)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x695A050)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x69598A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69596B0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69595E0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x695A060)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6959A50)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6959CC0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6959E40)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x695A1D0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6959B20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGemExchangeCfgTable_TypeDefinitionIndex = 32350;

	struct alignas(4) BNpcGemExchangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable, ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable, ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
