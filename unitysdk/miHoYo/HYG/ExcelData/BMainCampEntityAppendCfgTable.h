#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMainCampEntityAppendCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67020E0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6701340)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6701510)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6701410)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6701C60)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6701330)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6701BE0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6701EB0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6702040)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6701A70)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6701440)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6701D40)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6701C70)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6701EC0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6701870)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6701620)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67017B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMainCampEntityAppendCfgTable_TypeDefinitionIndex = 31206;

	struct alignas(4) BMainCampEntityAppendCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable, ::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable, ::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfg RowsByKey(::System::UInt32 AC7FC5637EB437F0)
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_ROWSBYKEY_OFFSET))(this, AC7FC5637EB437F0);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPENTITYAPPENDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
