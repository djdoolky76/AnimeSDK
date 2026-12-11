#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BYuanXiaoMessagePullFallbackCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62DF1D0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62DFBD0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62DF0C0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x62DF960)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x62DF0B0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62DF530)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62DF270)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x62DF5E0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x62DF540)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62DF3C0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62DF2F0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62DFE30)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62DF7F0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x62DFA50)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x62DF5F0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62DFCA0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x62DF990)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BYuanXiaoMessagePullFallbackCfgTable_TypeDefinitionIndex = 28811;

	struct alignas(4) BYuanXiaoMessagePullFallbackCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable, ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable, ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
