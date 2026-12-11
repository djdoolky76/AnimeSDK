#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BVideoPluginCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68CCCE0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68CC4C0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x68CD180)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x68CCA80)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x68CD170)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68CD160)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68CC440)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x68CC790)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x68CC870)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68CC910)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68CC7A0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68CD090)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68CCAB0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x68CCF10)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x68CC590)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68CCD80)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x68CCC20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BVideoPluginCfgTable_TypeDefinitionIndex = 32012;

	struct alignas(4) BVideoPluginCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BVideoPluginCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BVideoPluginCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BVideoPluginCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVideoPluginCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVideoPluginCfgTable, ::miHoYo::HYG::ExcelData::BVideoPluginCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BVideoPluginCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVideoPluginCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BVideoPluginCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVideoPluginCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BVideoPluginCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BVideoPluginCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BVideoPluginCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BVideoPluginCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BVideoPluginCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVideoPluginCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVideoPluginCfgTable, ::miHoYo::HYG::ExcelData::BVideoPluginCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
