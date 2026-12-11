#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWorldJumpCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F9BE10)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F9B480)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6F9BCE0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6F9BA30)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6F9BEC0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F9BC00)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F9B830)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F9B9B0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F9BEB0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6F9C640)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F9BC10)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F9B840)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F9C4D0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F9C400)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6F9BEF0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6F9B6C0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6F9B550)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6F9C200)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F9C070)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6F9BB40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWorldJumpCfgTable_TypeDefinitionIndex = 35122;

	struct alignas(4) BWorldJumpCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 E249BF7E592F7A66)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, E249BF7E592F7A66);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 E249BF7E592F7A66)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, E249BF7E592F7A66);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWorldJumpCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWorldJumpCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWorldJumpCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWorldJumpCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWorldJumpCfgTable, ::miHoYo::HYG::ExcelData::BWorldJumpCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfg>* GetRows_1(::System::UInt32 E249BF7E592F7A66)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GETROWS_1_OFFSET))(this, E249BF7E592F7A66);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWorldJumpCfg RowsByKey(::System::UInt32 E249BF7E592F7A66)
		{
			return ((::miHoYo::HYG::ExcelData::BWorldJumpCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ROWSBYKEY_OFFSET))(this, E249BF7E592F7A66);
		}

		/*
		::miHoYo::HYG::ExcelData::BWorldJumpCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWorldJumpCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BWorldJumpCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BWorldJumpCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWorldJumpCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWorldJumpCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWorldJumpCfgTable, ::miHoYo::HYG::ExcelData::BWorldJumpCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWorldJumpCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWorldJumpCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
