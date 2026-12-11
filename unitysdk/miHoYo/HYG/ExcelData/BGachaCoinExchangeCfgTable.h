#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaCoinExchangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x802E260)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x802D800)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x802D8D0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x802DEB0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x802D7F0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x802E3E0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x802DE30)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x802E300)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x802E1C0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x802E310)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x802E050)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x802DEE0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x802D5A0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x802D670)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x802DC30)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x802D9E0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x802DB70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGachaCoinExchangeCfgTable_TypeDefinitionIndex = 40441;

	struct alignas(4) BGachaCoinExchangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable, ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg RowsByKey(::System::UInt32 E12176D443E51E87)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, E12176D443E51E87);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable, ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
