#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSuitCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C41D50)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C411F0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C414F0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C411C0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C412E0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C412D0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C416D0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C412C0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C41120)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C419A0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C41600)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C41BE0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C41B10)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C40FA0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C412F0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C41750)
#define MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C418E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSuitCfgTable_TypeDefinitionIndex = 33849;

	struct alignas(4) BSuitCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BSuitCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSuitCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSuitCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSuitCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSuitCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSuitCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSuitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSuitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitCfgTable, ::miHoYo::HYG::ExcelData::BSuitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSuitCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSuitCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSuitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSuitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSuitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitCfgTable, ::miHoYo::HYG::ExcelData::BSuitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSuitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
