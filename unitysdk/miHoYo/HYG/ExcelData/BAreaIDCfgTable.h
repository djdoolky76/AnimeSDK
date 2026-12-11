#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAreaIDCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F19B0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81F1B30)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81F1170)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x81F1980)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81F1970)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81F1B20)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81F1580)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81F1280)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81F1800)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81F1C00)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81F18A0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81F1A50)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81F1410)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x81F1290)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81F1600)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81F0F20)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81F10B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAreaIDCfgTable_TypeDefinitionIndex = 28247;

	struct alignas(4) BAreaIDCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BAreaIDCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAreaIDCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAreaIDCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAreaIDCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAreaIDCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAreaIDCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAreaIDCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAreaIDCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAreaIDCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAreaIDCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAreaIDCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAreaIDCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAreaIDCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAreaIDCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAreaIDCfgTable, ::miHoYo::HYG::ExcelData::BAreaIDCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAreaIDCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAreaIDCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAreaIDCfgTable, ::miHoYo::HYG::ExcelData::BAreaIDCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAreaIDCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAreaIDCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAreaIDCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAreaIDCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
