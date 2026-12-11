#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBouncyEffectCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BF7B10)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BF7D50)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7BF76D0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7BF7180)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7BF7FA0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BF7960)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BF77E0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BF74C0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BF7E20)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7BF72B0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BF7A40)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BF77F0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BF7970)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BF7350)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7BF7540)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7BF7E30)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7BF7BE0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7BF7FD0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BF6F30)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7BF70C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBouncyEffectCfgTable_TypeDefinitionIndex = 38199;

	struct alignas(4) BBouncyEffectCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfg>* GetRows(::System::String* F91C2C1EBAD4C4F4)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfg>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GETROWS_OFFSET))(this, F91C2C1EBAD4C4F4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BBouncyEffectCfg RowsByKey(::System::String* F91C2C1EBAD4C4F4, ::System::UInt32 BA9DBAFE436422B6)
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectCfg(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91C2C1EBAD4C4F4, BA9DBAFE436422B6);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable, ::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable, ::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsUpperBound(::System::String* F91C2C1EBAD4C4F4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91C2C1EBAD4C4F4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::String* F91C2C1EBAD4C4F4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91C2C1EBAD4C4F4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBouncyEffectCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
