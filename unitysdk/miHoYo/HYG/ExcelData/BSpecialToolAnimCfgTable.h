#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpecialToolAnimCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7484270)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7484970)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7484550)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7483B50)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7483E80)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7483AC0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7484660)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7483AD0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7483EB0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7484670)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7484310)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7483EC0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74843E0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7484030)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74847E0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7484A40)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7484100)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7483C80)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7484710)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7483A00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpecialToolAnimCfgTable_TypeDefinitionIndex = 37590;

	struct alignas(4) BSpecialToolAnimCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg>* GetRows(::System::String* BED978117B34B90C)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GETROWS_OFFSET))(this, BED978117B34B90C);
		}

		::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable, ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::String* BED978117B34B90C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BED978117B34B90C);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable, ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg RowsByKey(::System::String* BED978117B34B90C, ::System::String* BD7BF70DD34CF6FE)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ROWSBYKEY_OFFSET))(this, BED978117B34B90C, BD7BF70DD34CF6FE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::String* BED978117B34B90C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BED978117B34B90C);
		}
	};
}
