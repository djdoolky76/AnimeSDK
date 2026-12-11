#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHangoutCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65EFAB0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65EF630)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65EFC30)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65EF7E0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65EFB50)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65EF7D0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65EF980)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65EFA00)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65EFA10)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65EFD40)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65EFB60)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65EF810)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65EF700)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65F0300)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65EFF70)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65F0170)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65EFEB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHangoutCfgTable_TypeDefinitionIndex = 30598;

	struct alignas(4) BNpcHangoutCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable, ::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable, ::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHangoutCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcHangoutCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}
	};
}
