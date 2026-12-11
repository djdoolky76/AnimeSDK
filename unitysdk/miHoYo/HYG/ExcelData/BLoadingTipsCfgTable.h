#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLoadingTipsCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA72D0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DA7980)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6DA7A50)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6DA70B0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DA7C10)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DA7970)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DA7250)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DA7B60)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6DA7B70)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DA7CF0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DA70E0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DA7DC0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DA7C20)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6DA7660)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6DA7460)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DA77E0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6DA73A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLoadingTipsCfgTable_TypeDefinitionIndex = 26927;

	struct alignas(4) BLoadingTipsCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BLoadingTipsCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLoadingTipsCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BLoadingTipsCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BLoadingTipsCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable, ::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable, ::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
