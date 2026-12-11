#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPreferenceCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x810BE40)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x810C470)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x810C9D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x810C170)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x810CAC0)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x810C6D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x810BEE0)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x810BD60)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x810C0D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x810C860)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x810BD70)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x810C3A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x810BF60)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x810C6E0)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x810C1A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x810C540)
#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x810BCA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPreferenceCfgTable_TypeDefinitionIndex = 27688;

	struct alignas(4) BNpcPreferenceCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable, ::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPreferenceCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPreferenceCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable, ::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPreferenceCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPreferenceCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPreferenceCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPreferenceCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
