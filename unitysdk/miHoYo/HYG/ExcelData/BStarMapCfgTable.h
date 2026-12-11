#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMapCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8026920)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8027040)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x8026450)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8026290)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8026B30)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8026710)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8025EC0)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8026890)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8026910)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8025ED0)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8026720)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8026380)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8026ED0)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8025F70)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8026040)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x8026D60)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x80269C0)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8026B60)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8026580)
#define MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x80261D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarMapCfgTable_TypeDefinitionIndex = 40423;

	struct alignas(4) BStarMapCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarMapCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMapCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMapCfgTable, ::miHoYo::HYG::ExcelData::BStarMapCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStarMapCfg RowsByKey(::System::UInt32 F7C297D9FA19491F, ::System::UInt32 EF82785FAEC97172)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMapCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ROWSBYKEY_OFFSET))(this, F7C297D9FA19491F, EF82785FAEC97172);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMapCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMapCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarMapCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMapCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMapCfgTable, ::miHoYo::HYG::ExcelData::BStarMapCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMapCfg>* GetRows_1(::System::UInt32 F7C297D9FA19491F)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMapCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GETROWS_1_OFFSET))(this, F7C297D9FA19491F);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarMapCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMapCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarMapCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMapCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMapCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMapCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F7C297D9FA19491F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F7C297D9FA19491F);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMapCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMapCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F7C297D9FA19491F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F7C297D9FA19491F);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarMapCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMapCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMapCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMapCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMAPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
