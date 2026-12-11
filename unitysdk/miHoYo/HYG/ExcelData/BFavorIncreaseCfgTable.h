#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorIncreaseCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73EED40)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73EE6C0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73EE7C0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x73EE790)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x73EE8D0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73EE6B0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73EE630)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x73EE260)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x73EEA50)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73EEC70)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73EE8E0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73EEDE0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73EE4C0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x73EEAF0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x73EE060)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73EE270)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x73EE400)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFavorIncreaseCfgTable_TypeDefinitionIndex = 37291;

	struct alignas(4) BFavorIncreaseCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BFavorIncreaseCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorIncreaseCfg RowsByKey(::System::UInt32 E965372F06816AFA)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_ROWSBYKEY_OFFSET))(this, E965372F06816AFA);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable, ::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable, ::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
