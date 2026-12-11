#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BExpressRuleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A0C010)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A0BF40)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A0BBF0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A0BD00)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A0C0B0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A0C830)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A0BDF0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A0C300)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A0C790)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A0C310)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A0C0C0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A0C190)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A0BE70)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A0C480)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A0B9F0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A0C600)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A0BD30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BExpressRuleCfgTable_TypeDefinitionIndex = 32812;

	struct alignas(4) BExpressRuleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BExpressRuleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BExpressRuleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BExpressRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BExpressRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BExpressRuleCfgTable, ::miHoYo::HYG::ExcelData::BExpressRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BExpressRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BExpressRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BExpressRuleCfgTable, ::miHoYo::HYG::ExcelData::BExpressRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BExpressRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BExpressRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BExpressRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BExpressRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BExpressRuleCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BExpressRuleCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BExpressRuleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BExpressRuleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
