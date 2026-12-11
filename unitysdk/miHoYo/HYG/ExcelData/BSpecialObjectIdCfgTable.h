#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpecialObjectIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CAC9B0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CACDB0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CAD320)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CAD2F0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CAD640)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CAC8D0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CACA50)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CAD430)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CACE80)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CACAD0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CAC8E0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CAD650)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CACC40)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CAD170)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CAD440)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CACF20)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CAD0B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpecialObjectIdCfgTable_TypeDefinitionIndex = 34144;

	struct alignas(4) BSpecialObjectIdCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable, ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable, ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
