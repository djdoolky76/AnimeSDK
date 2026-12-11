#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSocialActivityLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A4F590)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A4FC10)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A4F480)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A4F180)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A4EEA0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A4F170)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A4F020)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A4EE90)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A4F3E0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A4FB40)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A4EEB0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A4F270)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A4F0A0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A4F830)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A4F630)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A4F9B0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A4F1B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSocialActivityLevelCfgTable_TypeDefinitionIndex = 32999;

	struct alignas(4) BSocialActivityLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable, ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg RowsByKey(::System::UInt32 F83B6FC6D6D1A0D2)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, F83B6FC6D6D1A0D2);
		}

		/*
		::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable, ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
