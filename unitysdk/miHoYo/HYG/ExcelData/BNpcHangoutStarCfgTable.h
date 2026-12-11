#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHangoutStarCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x820C5F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x820CD40)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x820C140)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x820C3C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x820CF80)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x820CD30)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x820C690)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x820C960)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x820C250)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x820CE10)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x820C970)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x820CA40)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x820C2F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x820CBB0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x820C3F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x820C710)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x820C8A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHangoutStarCfgTable_TypeDefinitionIndex = 28311;

	struct alignas(4) BNpcHangoutStarCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable, ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable, ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
