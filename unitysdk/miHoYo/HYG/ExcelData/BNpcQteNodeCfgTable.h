#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcQteNodeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62F5B70)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62F63A0)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62F5D60)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x62F5E70)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x62F6380)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62F5940)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62F5C10)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x62F6390)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x62F5AD0)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62F6210)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62F5C90)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62F5EA0)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62F5620)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x62F5950)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x62F6010)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62F56F0)
#define MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x62F5880)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcQteNodeCfgTable_TypeDefinitionIndex = 28888;

	struct alignas(4) BNpcQteNodeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable, ::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcQteNodeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcQteNodeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable, ::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcQteNodeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcQteNodeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcQteNodeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcQteNodeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQTENODECFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
