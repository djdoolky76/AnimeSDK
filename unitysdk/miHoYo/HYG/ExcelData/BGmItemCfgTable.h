#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGmItemCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6695D90)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66960F0)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6696C30)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6696B20)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6696D60)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6696540)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6696B10)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6695E30)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6696D90)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6696330)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6696DA0)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66967A0)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6696020)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6695EB0)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6695C10)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x66963D0)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x66961C0)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6696910)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6696550)
#define MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x66966E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGmItemCfgTable_TypeDefinitionIndex = 30956;

	struct alignas(4) BGmItemCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BGmItemCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGmItemCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGmItemCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGmItemCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGmItemCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGmItemCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGmItemCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGmItemCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGmItemCfgTable, ::miHoYo::HYG::ExcelData::BGmItemCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGmItemCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGmItemCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGmItemCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGmItemCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGmItemCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGmItemCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGmItemCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGmItemCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGmItemCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGmItemCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGmItemCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGmItemCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGmItemCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGmItemCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGmItemCfgTable, ::miHoYo::HYG::ExcelData::BGmItemCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGMITEMCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
