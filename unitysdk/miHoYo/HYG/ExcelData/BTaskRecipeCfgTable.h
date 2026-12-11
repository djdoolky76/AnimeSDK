#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTaskRecipeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81956D0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8195770)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8195E70)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8195E20)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8195E60)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8195E50)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8195410)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8195B40)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8195130)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81952A0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81951D0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8195D50)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8195840)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8195550)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8195B50)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81959B0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8195490)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTaskRecipeCfgTable_TypeDefinitionIndex = 28030;

	struct alignas(4) BTaskRecipeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable, ::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BTaskRecipeCfg RowsByKey(::System::UInt32 ECBAB03627557146)
		{
			return ((::miHoYo::HYG::ExcelData::BTaskRecipeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_ROWSBYKEY_OFFSET))(this, ECBAB03627557146);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTaskRecipeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTaskRecipeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable, ::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
