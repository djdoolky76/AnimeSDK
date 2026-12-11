#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityRewardProgressCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x816BBD0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x816BAE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x816B7D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x816BCA0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x816B500)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x816BBC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x816B680)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x816BBB0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x816BCD0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x816BEE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x816BD70)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x816B700)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x816B510)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x816BFB0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x816B8E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x816B2B0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x816B440)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityRewardProgressCfgTable_TypeDefinitionIndex = 27929;

	struct alignas(4) BActivityRewardProgressCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable, ::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityRewardProgressCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityRewardProgressCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityRewardProgressCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityRewardProgressCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable, ::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BActivityRewardProgressCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityRewardProgressCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREWARDPROGRESSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
