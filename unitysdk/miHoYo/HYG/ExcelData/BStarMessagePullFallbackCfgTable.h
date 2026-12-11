#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMessagePullFallbackCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E37C0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63E3AD0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63E30C0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63E36C0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63E3860)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63E3AC0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63E3640)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63E3420)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63E3430)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63E3BA0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63E36F0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63E3870)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63E34D0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63E3940)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63E3D10)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63E31D0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63E3360)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarMessagePullFallbackCfgTable_TypeDefinitionIndex = 29450;

	struct alignas(4) BStarMessagePullFallbackCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable, ::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable, ::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGEPULLFALLBACKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
