#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryDifficultRiddlesCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74527E0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7452600)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x74526D0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7452380)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7452200)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7451FF0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7451DF0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7451FE0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74528B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7452BA0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7451E70)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7452950)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7452210)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7452A20)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7452000)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74523B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7452540)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryDifficultRiddlesCfgTable_TypeDefinitionIndex = 37491;

	struct alignas(4) BGalleryDifficultRiddlesCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable, ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg RowsByKey(::System::UInt32 F5D870082527509F)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_ROWSBYKEY_OFFSET))(this, F5D870082527509F);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable, ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
