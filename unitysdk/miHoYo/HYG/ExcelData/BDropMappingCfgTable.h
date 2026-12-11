#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDropMappingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A4050)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71A41C0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71A3A10)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71A3DE0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x71A40F0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71A4640)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71A3C90)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71A4650)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71A4410)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71A3D10)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71A3B20)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71A3EE0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71A3E10)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x71A4290)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71A3810)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71A44B0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x71A4100)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDropMappingCfgTable_TypeDefinitionIndex = 36303;

	struct alignas(4) BDropMappingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BDropMappingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDropMappingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDropMappingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDropMappingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDropMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDropMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropMappingCfgTable, ::miHoYo::HYG::ExcelData::BDropMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDropMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropMappingCfgTable, ::miHoYo::HYG::ExcelData::BDropMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDropMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDropMappingCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDropMappingCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDropMappingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDropMappingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
