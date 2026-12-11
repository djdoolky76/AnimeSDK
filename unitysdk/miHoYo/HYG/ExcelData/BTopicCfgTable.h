#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTopicCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B957A0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B95270)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6B94C30)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6B95050)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B95400)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6B95340)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6B951F0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6B95350)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6B95360)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B95840)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B94D40)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B959B0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6B95080)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6B94ED0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6B95410)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B95610)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6B94E10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTopicCfgTable_TypeDefinitionIndex = 33448;

	struct alignas(4) BTopicCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTopicCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTopicCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTopicCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTopicCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCfgTable, ::miHoYo::HYG::ExcelData::BTopicCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BTopicCfg RowsByKey(::System::UInt32 F8817C1E520D5ABE)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_ROWSBYKEY_OFFSET))(this, F8817C1E520D5ABE);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTopicCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTopicCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BTopicCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTopicCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTopicCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTopicCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCfgTable, ::miHoYo::HYG::ExcelData::BTopicCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
