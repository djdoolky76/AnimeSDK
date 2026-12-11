#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTypeOptCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F93360)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F936F0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F93040)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F93E60)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F93160)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F93150)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F932E0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F93E50)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F93400)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F93A90)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F937C0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F93620)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F93170)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F934A0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F93890)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F93C00)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F93D90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTypeOptCfgTable_TypeDefinitionIndex = 40051;

	struct alignas(4) BTypeOptCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTypeOptCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTypeOptCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTypeOptCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeOptCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeOptCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeOptCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTypeOptCfg RowsByKey(::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeOptCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_ROWSBYKEY_OFFSET))(this, F001312809ED3B48);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTypeOptCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTypeOptCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeOptCfgTable, ::miHoYo::HYG::ExcelData::BTypeOptCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTypeOptCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTypeOptCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeOptCfgTable, ::miHoYo::HYG::ExcelData::BTypeOptCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BTypeOptCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeOptCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTypeOptCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeOptCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeOptCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeOptCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTypeOptCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeOptCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
