#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDineTogetherCookCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6905F70)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6905650)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6905B70)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6906390)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6905EE0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6905570)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6905EF0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6905C80)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6906010)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6906220)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6905580)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69060B0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6905C90)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6905D60)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6905970)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6905720)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x69058B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDineTogetherCookCfgTable_TypeDefinitionIndex = 32125;

	struct alignas(4) BDineTogetherCookCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable, ::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BDineTogetherCookCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDineTogetherCookCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDineTogetherCookCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDineTogetherCookCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable, ::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDineTogetherCookCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDineTogetherCookCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERCOOKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
