#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7014740)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7014670)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7013A80)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7014280)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7013A60)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7013DE0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7014200)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7013A70)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7013FF0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7014090)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7013990)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7014500)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70142B0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7014380)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7013DF0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7013B90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7013D20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFlowerCfgTable_TypeDefinitionIndex = 35380;

	struct alignas(4) BFlowerCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFlowerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerCfgTable, ::miHoYo::HYG::ExcelData::BFlowerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFlowerCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFlowerCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFlowerCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFlowerCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFlowerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFlowerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerCfgTable, ::miHoYo::HYG::ExcelData::BFlowerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFlowerCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFlowerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
