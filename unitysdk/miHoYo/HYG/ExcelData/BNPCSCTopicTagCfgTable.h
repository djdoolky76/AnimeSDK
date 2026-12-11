#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCSCTopicTagCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A2780)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71A2A50)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71A34A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71A28A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x71A35B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71A35C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71A2820)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71A28D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71A2B20)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71A2E10)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71A28E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71A3250)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71A2EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x71A3320)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71A3050)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71A2BC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x71A2D50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCSCTopicTagCfgTable_TypeDefinitionIndex = 36301;

	struct alignas(4) BNPCSCTopicTagCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable, ::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable, ::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCTOPICTAGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
