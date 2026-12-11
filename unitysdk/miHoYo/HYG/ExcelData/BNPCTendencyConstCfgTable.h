#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCTendencyConstCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CA50F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CA4EA0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CA5640)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CA49B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CA5750)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CA5360)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CA4BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CA5350)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CA49E0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CA5760)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CA4A80)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CA5370)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CA4D30)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CA4F70)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CA5440)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CA51C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CA4C70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCTendencyConstCfgTable_TypeDefinitionIndex = 34118;

	struct alignas(4) BNPCTendencyConstCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable, ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable, ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
