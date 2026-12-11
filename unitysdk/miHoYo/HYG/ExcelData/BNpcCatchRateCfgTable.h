#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCatchRateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BB6440)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BB5E00)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6BB5EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6BB6950)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BB5ED0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BB6C70)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BB63B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BB6430)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6BB6A50)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BB6980)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BB65E0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BB6510)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BB6240)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6BB6AF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6BB6750)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BB5FF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6BB6180)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcCatchRateCfgTable_TypeDefinitionIndex = 33547;

	struct alignas(4) BNpcCatchRateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable, ::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCatchRateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCatchRateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable, ::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCatchRateCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCatchRateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
