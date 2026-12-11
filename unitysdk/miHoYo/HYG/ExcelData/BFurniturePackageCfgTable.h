#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurniturePackageCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74C6C50)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74C7010)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x74C6F00)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x74C7250)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74C6B70)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74C78F0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74C6CF0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74C76A0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74C7400)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74C76B0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74C70E0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74C7780)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74C6B80)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74C7280)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74C74A0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74C6D70)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x74C6E40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurniturePackageCfgTable_TypeDefinitionIndex = 37761;

	struct alignas(4) BFurniturePackageCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable, ::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurniturePackageCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurniturePackageCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurniturePackageCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFurniturePackageCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurniturePackageCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFurniturePackageCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable, ::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREPACKAGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
