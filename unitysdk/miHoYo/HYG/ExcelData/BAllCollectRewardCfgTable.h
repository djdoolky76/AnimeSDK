#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAllCollectRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E1BC0)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65E1E50)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x65E25D0)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65E1840)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65E2380)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65E23B0)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65E1F30)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65E1C60)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65E1F20)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65E23C0)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65E29E0)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65E2460)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65E1F40)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65E1CE0)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65E2850)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x65E26E0)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x65E2010)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65E2180)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65E1970)
#define MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65E1B00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAllCollectRewardCfgTable_TypeDefinitionIndex = 30556;

	struct alignas(4) BAllCollectRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAllCollectRewardCfg>* GetRows(::System::UInt32 B4EC84908B1D29F2)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAllCollectRewardCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GETROWS_OFFSET))(this, B4EC84908B1D29F2);
		}

		/*
		::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable, ::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 B4EC84908B1D29F2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B4EC84908B1D29F2);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BAllCollectRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAllCollectRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAllCollectRewardCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAllCollectRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B4EC84908B1D29F2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B4EC84908B1D29F2);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAllCollectRewardCfg RowsByKey(::System::UInt32 B4EC84908B1D29F2, ::System::UInt32 A0A84D678781D818)
		{
			return ((::miHoYo::HYG::ExcelData::BAllCollectRewardCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, B4EC84908B1D29F2, A0A84D678781D818);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable, ::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BALLCOLLECTREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
