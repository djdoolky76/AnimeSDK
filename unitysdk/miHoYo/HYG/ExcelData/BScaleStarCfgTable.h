#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScaleStarCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6977190)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6977440)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6976F90)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6977AA0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6977170)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6977180)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6977230)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6977A90)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x69779F0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6977510)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6977370)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6977880)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69770A0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6977AD0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6977680)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6977C50)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x69772B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BScaleStarCfgTable_TypeDefinitionIndex = 32421;

	struct alignas(4) BScaleStarCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScaleStarCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScaleStarCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BScaleStarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScaleStarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleStarCfgTable, ::miHoYo::HYG::ExcelData::BScaleStarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BScaleStarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScaleStarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleStarCfgTable, ::miHoYo::HYG::ExcelData::BScaleStarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BScaleStarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleStarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleStarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleStarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BScaleStarCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BScaleStarCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BScaleStarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleStarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleStarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleStarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScaleStarCfg RowsByKey(::System::UInt32 B507261EA13EBB61)
		{
			return ((::miHoYo::HYG::ExcelData::BScaleStarCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE_ROWSBYKEY_OFFSET))(this, B507261EA13EBB61);
		}

		/*
		::miHoYo::HYG::ExcelData::BScaleStarCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BScaleStarCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
