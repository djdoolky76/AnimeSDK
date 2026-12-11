#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDoorPlateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB47D0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DB3EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6DB4250)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6DB4790)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DB3DE0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DB4780)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DB4100)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DB47C0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6DB44E0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DB4870)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DB4180)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DB3F90)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DB3DF0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6DB4360)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6DB4580)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DB3B90)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6DB3D20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcDoorPlateCfgTable_TypeDefinitionIndex = 26961;

	struct alignas(4) BNpcDoorPlateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable, ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable, ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
