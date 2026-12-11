#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSceneEntityAppendCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C33B70)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C343B0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C33C90)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C345F0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C33F10)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C337D0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C33C10)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C337E0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C34550)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C342E0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C34170)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C34480)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C33DA0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C339F0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C337F0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C33F20)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C340B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSceneEntityAppendCfgTable_TypeDefinitionIndex = 33812;

	struct alignas(4) BSceneEntityAppendCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSceneEntityAppendCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityAppendCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BSceneEntityAppendCfg RowsByKey(::System::UInt32 AC7FC5637EB437F0)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityAppendCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_ROWSBYKEY_OFFSET))(this, AC7FC5637EB437F0);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSceneEntityAppendCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSceneEntityAppendCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable, ::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable, ::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYAPPENDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
