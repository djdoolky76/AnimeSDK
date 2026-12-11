#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseLayoutCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67EF930)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67EFC30)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67EF620)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67EF3C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67EFC20)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67EFD00)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67EF4C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67EF610)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67EFD10)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67EFDB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67EF3F0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67EFF20)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67EF540)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67EF240)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67EF730)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67EF9D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67EFB60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseLayoutCfgTable_TypeDefinitionIndex = 26624;

	struct alignas(4) BHouseLayoutCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BHouseLayoutCfg RowsByKey(::System::UInt32 A63DF1713F09CF5B)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseLayoutCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_ROWSBYKEY_OFFSET))(this, A63DF1713F09CF5B);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable, ::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable, ::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseLayoutCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseLayoutCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
