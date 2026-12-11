#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSellSignboardTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8198AC0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8199830)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81996E0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8199800)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8199480)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8198AB0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8198B60)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81997F0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8198E20)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8198EC0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8198BE0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8199610)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8198CB0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8199490)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8199280)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8199030)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81991C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSellSignboardTypeCfgTable_TypeDefinitionIndex = 28041;

	struct alignas(4) BSellSignboardTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable, ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable, ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
