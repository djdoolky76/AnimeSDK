#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A37870)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A37B10)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6A37BE0)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A37320)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A38550)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A37310)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A376F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A375A0)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A38470)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A37F60)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A38000)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A37620)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A38480)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A37430)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A38170)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6A37700)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6A38300)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A37910)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A37D10)
#define MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A37EA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiGroupCfgTable_TypeDefinitionIndex = 32932;

	struct alignas(4) BLeMiGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiGroupCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable, ::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BLeMiGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiGroupCfg>* GetRows_1(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiGroupCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GETROWS_1_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLeMiGroupCfg RowsByKey(::System::UInt32 B1A9674916F78E29, ::System::UInt32 F5AE4BE9543E5DC7)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiGroupCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, B1A9674916F78E29, F5AE4BE9543E5DC7);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable, ::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
