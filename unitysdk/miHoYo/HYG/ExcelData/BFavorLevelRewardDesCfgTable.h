#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorLevelRewardDesCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F8BB90)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F8B380)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6F8AEB0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6F8AD90)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6F8B340)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F8AEA0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F8B7C0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F8AFE0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F8B370)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6F8BD00)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F8BF20)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F8B1D0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F8BC30)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F8B060)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6F8BDA0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6F8B7D0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6F8B650)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6F8B450)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F8B940)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6F8BAD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFavorLevelRewardDesCfgTable_TypeDefinitionIndex = 35086;

	struct alignas(4) BFavorLevelRewardDesCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg>* GetRows_1(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GETROWS_1_OFFSET))(this, AB27A2CF8FB124C5);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, AB27A2CF8FB124C5);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, AB27A2CF8FB124C5);
		}

		/*
		::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable, ::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg RowsByKey(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_ROWSBYKEY_OFFSET))(this, AB27A2CF8FB124C5);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable, ::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
