#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPermissionTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65B8940)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65B89E0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x65B8AB0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65B8520)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65B8F40)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65B83A0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65B8DC0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65B7D10)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65B8390)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65B8650)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65B86F0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65B7E60)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65B8DD0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65B7D90)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65B87C0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x65B83B0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x65B8220)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65B8BC0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65B7FD0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65B8160)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPermissionTypeCfgTable_TypeDefinitionIndex = 30453;

	struct alignas(4) BPermissionTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable, ::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F78A31E4628B54B0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F78A31E4628B54B0);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F78A31E4628B54B0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F78A31E4628B54B0);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfg>* GetRows(::System::UInt32 F78A31E4628B54B0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GETROWS_OFFSET))(this, F78A31E4628B54B0);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable, ::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPermissionTypeCfg RowsByKey(::System::UInt32 F78A31E4628B54B0)
		{
			return ((::miHoYo::HYG::ExcelData::BPermissionTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F78A31E4628B54B0);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPermissionTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPermissionTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
