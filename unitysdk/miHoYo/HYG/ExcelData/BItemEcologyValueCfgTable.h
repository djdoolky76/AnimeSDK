#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemEcologyValueCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F3CDF0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F3D0D0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6F3D1D0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6F3D1A0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F3C900)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F3C830)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F3CA80)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F3D2E0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6F3D030)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F3CF60)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F3C910)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F3CE90)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F3CB00)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6F3CC70)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6F3D480)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F3D2F0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6F3C840)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemEcologyValueCfgTable_TypeDefinitionIndex = 34980;

	struct alignas(4) BItemEcologyValueCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemEcologyValueCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BItemEcologyValueCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable, ::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable, ::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BItemEcologyValueCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BItemEcologyValueCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
