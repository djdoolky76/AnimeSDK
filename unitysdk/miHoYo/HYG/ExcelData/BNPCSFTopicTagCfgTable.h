#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCSFTopicTagCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x664DE00)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x664DD30)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x664DA10)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x664DEA0)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x664DA00)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x664E1A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x664DCB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x664E6E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x664E6F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x664E610)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x664E320)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x664E1B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x664E0D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x664E490)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x664DED0)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x664DB20)
#define MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x664D940)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCSFTopicTagCfgTable_TypeDefinitionIndex = 30832;

	struct alignas(4) BNPCSFTopicTagCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable, ::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable, ::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSFTOPICTAGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
