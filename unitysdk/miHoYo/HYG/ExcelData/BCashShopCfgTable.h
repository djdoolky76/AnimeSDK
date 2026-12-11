#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCashShopCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8254F90)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8254DB0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8255030)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8254E80)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x82555A0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8254EB0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82549B0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8255210)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8254A30)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8254EC0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8254C40)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8255140)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8254AD0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8255220)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x82553A0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8254760)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82548F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCashShopCfgTable_TypeDefinitionIndex = 28475;

	struct alignas(4) BCashShopCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BCashShopCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCashShopCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCashShopCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCashShopCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCashShopCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCashShopCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCashShopCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCashShopCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCashShopCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCashShopCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCashShopCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCashShopCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCashShopCfgTable, ::miHoYo::HYG::ExcelData::BCashShopCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCashShopCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCashShopCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCashShopCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCashShopCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCashShopCfgTable, ::miHoYo::HYG::ExcelData::BCashShopCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCashShopCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCashShopCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BCashShopCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCashShopCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
