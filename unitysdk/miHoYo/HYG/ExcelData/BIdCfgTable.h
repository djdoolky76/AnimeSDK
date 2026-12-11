#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73B3EA0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73B48F0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73B3BA0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x73B3B70)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x73B4610)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73B42E0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73B3E20)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x73B42F0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x73B4170)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73B4210)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73B3CB0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73B4620)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73B3F40)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x73B4490)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x73B46F0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73B4300)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x73B40B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BIdCfgTable_TypeDefinitionIndex = 37166;

	struct alignas(4) BIdCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BIdCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BIdCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BIdCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIdCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIdCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BIdCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIdCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIdCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BIdCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIdCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfgTable, ::miHoYo::HYG::ExcelData::BIdCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BIdCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BIdCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BIdCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIdCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfgTable, ::miHoYo::HYG::ExcelData::BIdCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BIdCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
