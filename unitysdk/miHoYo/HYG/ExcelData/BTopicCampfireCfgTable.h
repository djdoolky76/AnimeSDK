#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTopicCampfireCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CF5180)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CF4E70)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CF5220)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CF45A0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CF44E0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CF4B70)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CF46A0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CF4590)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CF44F0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CF50B0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CF4F40)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CF4D00)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CF45D0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CF4B80)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CF4970)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CF4720)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CF48B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTopicCampfireCfgTable_TypeDefinitionIndex = 34299;

	struct alignas(4) BTopicCampfireCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable, ::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BTopicCampfireCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCampfireCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BTopicCampfireCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCampfireCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable, ::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
