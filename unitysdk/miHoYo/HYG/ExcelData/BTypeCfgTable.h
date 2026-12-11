#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74C80A0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74C8520)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x74C7E00)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x74C84F0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74C87F0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74C7F10)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74C7CB0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74C8370)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74C8140)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74C8800)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74C7B40)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74C8380)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74C7D30)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74C7F20)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74C85F0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74C81E0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x74C82B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTypeCfgTable_TypeDefinitionIndex = 37763;

	struct alignas(4) BTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeCfgTable, ::miHoYo::HYG::ExcelData::BTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTypeCfg RowsByKey(::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeCfgTable, ::miHoYo::HYG::ExcelData::BTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
