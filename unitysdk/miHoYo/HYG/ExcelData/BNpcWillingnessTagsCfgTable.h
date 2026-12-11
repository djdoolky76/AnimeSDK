#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcWillingnessTagsCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CA64B0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CA60F0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CA61D0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CA62E0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CA5B40)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CA61C0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CA5C10)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CA64A0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CA5E10)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CA5EB0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CA5A70)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CA6550)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CA6020)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CA5C90)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CA66C0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CA6310)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CA5B50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcWillingnessTagsCfgTable_TypeDefinitionIndex = 34120;

	struct alignas(4) BNpcWillingnessTagsCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable, ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable, ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
