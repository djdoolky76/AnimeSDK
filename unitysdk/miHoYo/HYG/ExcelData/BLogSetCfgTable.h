#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLogSetCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x800B3C0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x800C4B0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x800BEE0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x800B7E0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x800C590)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x800C020)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x800C580)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x800B460)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x800B4E0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x800B320)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x800C340)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x800BD40)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x800BE10)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x800B670)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x800C030)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x800C1C0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x800B4F0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x800BB40)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x800B8F0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x800BA80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLogSetCfgTable_TypeDefinitionIndex = 40365;

	struct alignas(4) BLogSetCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F10D47AE2B631417, ::System::Nullable_1<::System::UInt32> F87BB33097C2E3D1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F10D47AE2B631417, F87BB33097C2E3D1);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLogSetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogSetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogSetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogSetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLogSetCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLogSetCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLogSetCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLogSetCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BLogSetCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLogSetCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLogSetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLogSetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogSetCfgTable, ::miHoYo::HYG::ExcelData::BLogSetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLogSetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLogSetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogSetCfgTable, ::miHoYo::HYG::ExcelData::BLogSetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLogSetCfg>* GetRows_1(::System::UInt32 F10D47AE2B631417, ::System::Nullable_1<::System::UInt32> F87BB33097C2E3D1)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLogSetCfg>*(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GETROWS_1_OFFSET))(this, F10D47AE2B631417, F87BB33097C2E3D1);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLogSetCfg RowsByKey(::System::UInt32 F10D47AE2B631417, ::System::UInt32 F87BB33097C2E3D1)
		{
			return ((::miHoYo::HYG::ExcelData::BLogSetCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ROWSBYKEY_OFFSET))(this, F10D47AE2B631417, F87BB33097C2E3D1);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F10D47AE2B631417, ::System::Nullable_1<::System::UInt32> F87BB33097C2E3D1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F10D47AE2B631417, F87BB33097C2E3D1);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLogSetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogSetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogSetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogSetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
