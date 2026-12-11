#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryAchieveCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7320F40)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7320FE0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7320E30)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7320DE0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7320E10)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7320B90)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73208D0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7320E20)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7321510)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7320D10)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7320BA0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7321440)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7320760)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7320950)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x73210B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73212B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7320AD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryAchieveCfgTable_TypeDefinitionIndex = 27166;

	struct alignas(4) BGalleryAchieveCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGalleryAchieveCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryAchieveCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable, ::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryAchieveCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryAchieveCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryAchieveCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryAchieveCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable, ::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYACHIEVECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
