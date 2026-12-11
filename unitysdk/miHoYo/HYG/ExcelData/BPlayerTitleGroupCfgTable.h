#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerTitleGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A92DE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A93710)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6A937E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A93080)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A928A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A934B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A928D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A92820)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A92BC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A92D40)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A93190)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A926B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A93640)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A92BD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A934C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6A928E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6A92A50)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A92E80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A93320)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A93260)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerTitleGroupCfgTable_TypeDefinitionIndex = 33166;

	struct alignas(4) BPlayerTitleGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg>* GetRows(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GETROWS_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable, ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg RowsByKey(::System::UInt32 B1A9674916F78E29)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable, ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFGTABLE_GETROWS_1_OFFSET))(this);
		}
	};
}
