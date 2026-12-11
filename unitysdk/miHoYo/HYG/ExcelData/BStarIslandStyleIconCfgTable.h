#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarIslandStyleIconCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8222790)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8222550)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8222330)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8222450)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8222440)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8222B30)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82222B0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8222A50)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8222830)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8222480)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8222140)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8222A60)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8222620)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x82228D0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8221F40)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8221CF0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8221E80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarIslandStyleIconCfgTable_TypeDefinitionIndex = 28343;

	struct alignas(4) BStarIslandStyleIconCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable, ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg RowsByKey(::System::String* BF5A4BA0841CCB5A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_ROWSBYKEY_OFFSET))(this, BF5A4BA0841CCB5A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable, ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
