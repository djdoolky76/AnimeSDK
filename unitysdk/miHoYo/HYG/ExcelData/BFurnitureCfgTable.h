#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnitureCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64C01E0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x64BFA30)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x64BF920)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x64BFBD0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x64BFC80)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64BFF80)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x64BFC00)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x64BFC90)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x64C0480)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64BFCA0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64BFB00)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64C0110)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64BFE10)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x64BFF90)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x64C0280)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64BF6D0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x64BF860)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnitureCfgTable_TypeDefinitionIndex = 29817;

	struct alignas(4) BFurnitureCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BFurnitureCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurnitureCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurnitureCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnitureCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureCfgTable, ::miHoYo::HYG::ExcelData::BFurnitureCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnitureCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnitureCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnitureCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnitureCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureCfgTable, ::miHoYo::HYG::ExcelData::BFurnitureCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BFurnitureCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
