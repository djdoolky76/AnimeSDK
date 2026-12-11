#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlaceTemplateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8135CD0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81356B0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81354A0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8135680)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81358F0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8135D70)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8135130)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8135270)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8135400)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8135B60)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8135A90)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8135780)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81355B0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8135280)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8135D80)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8135900)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81351B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlaceTemplateCfgTable_TypeDefinitionIndex = 27787;

	struct alignas(4) BPlaceTemplateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlaceTemplateCfg RowsByKey(::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceTemplateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_ROWSBYKEY_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable, ::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable, ::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlaceTemplateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceTemplateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
