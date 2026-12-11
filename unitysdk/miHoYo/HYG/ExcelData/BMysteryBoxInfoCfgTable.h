#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMysteryBoxInfoCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D0F460)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D0EDA0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7D0EBC0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7D0EFF0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D0E910)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D0EB20)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D0EB40)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D0EB30)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7D0F3C0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D0F250)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D0ECD0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D0F690)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D0F020)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7D0EE70)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7D0E920)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D0F500)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7D0F190)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMysteryBoxInfoCfgTable_TypeDefinitionIndex = 38813;

	struct alignas(4) BMysteryBoxInfoCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable, ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable, ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
