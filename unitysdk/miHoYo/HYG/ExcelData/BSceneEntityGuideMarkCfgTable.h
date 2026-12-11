#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSceneEntityGuideMarkCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71791E0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7179930)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71790C0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7179550)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7179B80)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7179AA0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7179280)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71791D0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7179A00)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7179AB0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71796F0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7179860)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7179580)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7178D40)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7178EC0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71793C0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7179300)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSceneEntityGuideMarkCfgTable_TypeDefinitionIndex = 36195;

	struct alignas(4) BSceneEntityGuideMarkCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable, ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable, ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
