#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLanternRiddlesConstantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6558660)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65582A0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6558190)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65587A0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6558440)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6558450)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6557BD0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65588A0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6558700)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65587D0)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6557A60)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6558370)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6557D10)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6557E80)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6558460)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6558000)
#define MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6557C50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLanternRiddlesConstantCfgTable_TypeDefinitionIndex = 30210;

	struct alignas(4) BLanternRiddlesConstantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable, ::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable, ::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLANTERNRIDDLESCONSTANTCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
