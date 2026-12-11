#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFukuBagCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72D9BF0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72DA110)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x72D9700)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x72D9ED0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x72D9F00)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72D9810)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72D9680)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x72D9A70)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x72D9D60)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72D9C90)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72D9A80)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72D9E00)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72D9510)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x72D9390)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x72D9F10)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72D9820)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x72D99B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFukuBagCfgTable_TypeDefinitionIndex = 36979;

	struct alignas(4) BFukuBagCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BFukuBagCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFukuBagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFukuBagCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFukuBagCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFukuBagCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFukuBagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFukuBagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFukuBagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCfgTable, ::miHoYo::HYG::ExcelData::BFukuBagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFukuBagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFukuBagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCfgTable, ::miHoYo::HYG::ExcelData::BFukuBagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFukuBagCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
