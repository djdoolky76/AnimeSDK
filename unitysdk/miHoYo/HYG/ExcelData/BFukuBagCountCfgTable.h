#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFukuBagCountCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE3490)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FE3D40)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FE3C30)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FE3460)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FE3160)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FE3890)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FE3530)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FE3A20)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FE3170)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FE35B0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FE3090)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FE3720)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FE2FC0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FE38A0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FE3A30)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FE3210)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FE33A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFukuBagCountCfgTable_TypeDefinitionIndex = 40251;

	struct alignas(4) BFukuBagCountCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable, ::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable, ::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFukuBagCountCfg RowsByKey(::System::UInt32 E96E1C83C60BA312)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCountCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_ROWSBYKEY_OFFSET))(this, E96E1C83C60BA312);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFukuBagCountCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCountCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
