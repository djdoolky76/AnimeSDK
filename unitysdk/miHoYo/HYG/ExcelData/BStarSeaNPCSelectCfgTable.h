#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarSeaNPCSelectCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FB0A60)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FB0CF0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FB0940)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FB1150)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FB0DC0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FB0A50)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FB0B00)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FB1140)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FB0650)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FB0B80)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FB0330)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FB0FD0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FB0580)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FB0400)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FB0DD0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FB07B0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FB06F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarSeaNPCSelectCfgTable_TypeDefinitionIndex = 40112;

	struct alignas(4) BStarSeaNPCSelectCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable, ::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable, ::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEANPCSELECTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
